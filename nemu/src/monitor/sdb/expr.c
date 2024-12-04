/***************************************************************************************
 * Copyright (c) 2014-2022 Zihao Yu, Nanjing University
 *
 * NEMU is licensed under Mulan PSL v2.
 * You can use this software according to the terms and conditions of the Mulan PSL v2.
 * You may obtain a copy of Mulan PSL v2 at:
 *          http://license.coscl.org.cn/MulanPSL2
 *
 * THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
 * EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
 * MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
 *
 * See the Mulan PSL v2 for more details.
 ***************************************************************************************/

#include <isa.h>
#include <stdlib.h>

/* We use the POSIX regex functions to process regular expressions.
 * Type 'man regex' for more information about POSIX regex functions.
 */
#include <regex.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <memory/paddr.h>

enum
{
  TK_NOTYPE = 256,
  TK_EQ,
  TK_NUM,
  TK_DEC,
  TK_MU,
  TK_SPRIT,
  TK_LIFTBR,
  TK_RIGHTBR,
  TK_EQUAL,
  TK_NOEQUAL,
  TK_AND,
  TK_GETADDR,
  TK_0X,
  TK_REG
};

static struct rule
{
  const char *regex;
  int token_type;
} rules[] = {
    {" +", TK_NOTYPE}, // spaces
    {"\\+", '+'},      // plus
    {"==", TK_EQ},     // equal
    {"^\\$[a-zA-Z0-9]+", TK_REG},
    //{"\\$pc", TK_REG},
    {"0x[0-9A-Fa-f]+", TK_0X},
    {"^[0-9]+", TK_NUM}, // number
    {"-", TK_DEC},
    {"\\*", TK_MU},
    {"/", TK_SPRIT},
    {"\\(", TK_LIFTBR},
    {"\\)", TK_RIGHTBR},
    {"==", TK_EQUAL},
    {"!=", TK_NOEQUAL},
    {"&&", TK_AND},
};

#define NR_REGEX ARRLEN(rules)

extern const char *regs[];
word_t isa_reg_str2val(const char *s, bool *success);

static regex_t re[NR_REGEX] = {};

/* Rules are used for many times.
 * Therefore we compile them only once before any usage.
 */
void init_regex()
{
  int i;
  char error_msg[128];
  int ret;

  for (i = 0; i < NR_REGEX; i++)
  {
    ret = regcomp(&re[i], rules[i].regex, REG_EXTENDED);
    if (ret != 0)
    {
      regerror(ret, &re[i], error_msg, 128);
      panic("regex compilation failed: %s\n%s", error_msg, rules[i].regex);
    }
  }
}

typedef struct token
{
  int type;
  char str[32];
} Token;

static Token tokens[100] __attribute__((used)) = {};
static int nr_token __attribute__((used)) = 0;

static bool make_token(char *e)
{
  int position = 0;
  int i;
  regmatch_t pmatch;

  nr_token = 0;

  while (e[position] != '\0' && e[position] != '\n')
  {
    for (i = 0; i < NR_REGEX; i++)
    {
      if (regexec(&re[i], e + position, 1, &pmatch, 0) == 0 && pmatch.rm_so == 0)
      {
        int substr_len = pmatch.rm_eo;

        // Log("match rules[%d] = \"%s\" at position %d with len %d: %.*s",
        //    i, rules[i].regex, position, substr_len, substr_len, substr_start);

        switch (rules[i].token_type)
        {
        case TK_NOTYPE:
          break;
        // 如果匹配的数是16进制数，那就先转成10进制
        case TK_0X:
        {
          char tmp_num[20];
          memset(tmp_num, 0, 20);
          memcpy(tmp_num, e + position, pmatch.rm_eo - pmatch.rm_so);
          long int decimalValue = strtol(tmp_num, NULL, 16);
          // 将10进制整数转换为10进制字符串
          char decimalStr[20];
          snprintf(decimalStr, sizeof(decimalStr), "%ld", decimalValue);
          tokens[nr_token].type = TK_NUM;
          memset(tokens[nr_token].str, 0, sizeof(tokens[nr_token]));
          memcpy(tokens[nr_token].str, decimalStr, 20);
          nr_token++;
          break;
        }
          // 需要对reg类型做特殊处理，因为通过正则过滤符合reg的字符串太麻烦了，所以在这里用老方法过滤一下
        case TK_REG:
        {
          bool is_reg = false;
          for (int i = 0; i < 32; i++)
          {
            if (memcmp(e + position + 1, regs[i], pmatch.rm_eo - pmatch.rm_so - 1) == 0)
            {
							// reg的处理比较有趣，如果放到后面求值的时候再处理reg，会面临很多麻烦
							// 所以这里直接把reg的具体数值读出来，然后当做数字存进去
              tokens[nr_token].type = TK_NUM;
              memset(tokens[nr_token].str, 0, sizeof(tokens[nr_token]));
							// 先将数字转化为字符串
							char num_str[20];
							extern CPU_state cpu;
							sprintf(num_str, "%ld", (int64_t)cpu.gpr[i]);
              //memcpy(tokens[nr_token].str + 1, e + position, pmatch.rm_eo - pmatch.rm_so - 1);
              memcpy(tokens[nr_token].str, num_str, 19);
              nr_token++;
              is_reg = true;
              break;
            }
          }
          if (memcmp(e + position + 1, "pc", 2) == 0)
          {
						// 这里的处理同上
            tokens[nr_token].type = TK_NUM;
            memset(tokens[nr_token].str, 0, sizeof(tokens[nr_token]));
            char num_str[20];
						extern CPU_state cpu;
						sprintf(num_str, "%ld", (int64_t)cpu.pc);
            memcpy(tokens[nr_token].str, num_str, 19);
            nr_token++;
            is_reg = true;
            break;
          }
          if (is_reg == false)
          {
            printf("A register is suspected to have been passed in, but the name is incorrect\n");
            return false;
          }
          break;
        }
        case TK_MU:
        {
          if (nr_token == 0 || (tokens[nr_token - 1].type != TK_NUM && tokens[nr_token - 1].type != TK_RIGHTBR))
          {
            tokens[nr_token].type = TK_GETADDR;
            memset(tokens[nr_token].str, 0, sizeof(tokens[nr_token]));
            memcpy(tokens[nr_token].str, e + position, pmatch.rm_eo - pmatch.rm_so);
            nr_token++;
            break;
          }
        }
        default:
        {
          tokens[nr_token].type = rules[i].token_type;
          memset(tokens[nr_token].str, 0, sizeof(tokens[nr_token]));
          memcpy(tokens[nr_token].str, e + position, pmatch.rm_eo - pmatch.rm_so);
          nr_token++;
        }
        }
        position += substr_len;
        break;
      }
    }

    if (i == NR_REGEX)
    {
      printf("no match at position %d\n%s\n%*.s^\n", position, e, position, "");
      return false;
    }
  }

  return true;
}

bool check_parentheses(int p, int q)
{
  int curr = 0;
  int header = 0;
  for (int i = p; i <= q; i++)
  {
    if (*tokens[i].str == '(')
    {
      curr++;
      if (i == p)
        header = 1;
    }
    if (*tokens[i].str == ')')
    {
      if (curr == 0)
        return false;
      else if (curr == 1)
      {
        if (i != q)
          header = 0;
        else
        {
          if (header == 1)
            return true;
        }
      }
      else
        curr--;
    }
  }
  return false;
}

bool in_parentheses(int location, int range)
{
  int success = true;
  int count_left = 0;
  for (int i = location; i <= range; i++)
  {
    if (*tokens[i].str == '(')
      count_left++;
    if (*tokens[i].str == ')')
    {
      count_left--;
      if (count_left < 0)
        success = false;
    }
  }
  return success;
}

int find_mainop(int p, int q)
{
  if (tokens[p].type == TK_GETADDR)
    return p;
  int location = -1;
  int cx = 0;
  for (int i = q; i >= p; i--)
  {
    int token_type = tokens[i].type;
    if (token_type == TK_AND && in_parentheses(i, q))
    {
      location = i;
      break;
    }
    if ((token_type == TK_EQ || token_type == TK_NOEQUAL) && cx != 4 && in_parentheses(i, q))
    {
      location = i;
      cx = 4;
    }
    if ((token_type == '+' || token_type == TK_DEC) && cx != 4 && cx != 3 && in_parentheses(i, q))
    {
      location = i;
      cx = 3;
    }
    if ((token_type == TK_MU || token_type == TK_SPRIT) && cx != 4 && cx != 3 && cx != 2 && in_parentheses(i, q))
    {
      cx = 2;
      location = i;
    }
    if (token_type == TK_GETADDR && cx != 4 && cx != 3 && cx != 2 && cx != 1 && in_parentheses(i, q))
    {
      cx = 1;
      location = i;
    }
  }
  return location;
}

int eval(int p, int q)
{
  if (p > q)
  {
    printf("p > q\n");
    return -1;
  }
  else if (p == q)
  {
    if (tokens[p].type != TK_NUM)
      return -1;
    else
      return atoi(tokens[p].str);
  }
  else if (check_parentheses(p, q) == true)
  {
    return eval(p + 1, q - 1);
  }
  else
  {
    int op = find_mainop(p, q);
    if (op < p)
      return -1;
    int op_type = tokens[op].type;
    int val1 = 0;
    if (op_type != TK_GETADDR)
      val1 = eval(p, op - 1);
    int val2 = eval(op + 1, q);

    switch (op_type)
    {
    case '+':
      return val1 + val2;
    case TK_DEC:
      return val1 - val2;
    case TK_MU:
      return val1 * val2;
    case TK_SPRIT:
      return val1 / val2;
    case TK_EQ:
      return val1 == val2;
    case TK_NOEQUAL:
      return val1 != val2;
    case TK_AND:
      return val1 && val2;
    case TK_GETADDR:
      return paddr_read(val2, 4);
    }
    return -1;
  }
}

word_t expr(char *e, bool *success)
{
  if (!make_token(e))
  {
    *success = false;
    return 0;
  }

  *success = true;
  return eval(0, nr_token - 1);

  return 0;
}
