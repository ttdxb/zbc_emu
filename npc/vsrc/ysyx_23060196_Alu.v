module ysyx_23060196_Alu #(DATA_WIDTH = 32, ALUSEL_WIDTH = 5) (
    input [DATA_WIDTH-1:0] num1,
    input [DATA_WIDTH-1:0] num2,
    input [ALUSEL_WIDTH-1:0] alu_sel,
    output [DATA_WIDTH-1:0] result
);
// 加   0000
// 减   0001
// 无符号忽略高位乘法   0010
// 有符号忽略高位乘法   0011
// 无符号高位乘法   0100
// 有符号高位乘法   0101
// 无符号除法   0110
// 有符号除法   0111
// 与   1000
// 或   1001
// 异或 1010
// 逻辑左移 1011
// 逻辑右移 1100
// 算数右移 1101
// 相等 1110
// 有符号小于 1111
// 无符号小于 10000
// 无符号取余数   10001
// 有符号取余数   10010
// 输入数2左移12位（专为lui设计）  10011
// 输入数2左移12位再加上输入数1（专为auipc设计）  10100

wire [63:0] mul_high_result_unsigned; // 无符号乘法结果
wire signed [63:0] mul_high_result_signed; // 有符号乘法结果
// 无符号乘法
assign mul_high_result_unsigned = num1 * num2;
// 有符号乘法
assign mul_high_result_signed = $signed(num1) * $signed(num2);

// generate
//     case(alu_sel)
//         ALUSEL_WIDTH'00000: result = num1 + num2;
//         ALUSEL_WIDTH'00001: result = num1 - num2;
//         ALUSEL_WIDTH'00010: result = num1 * num2;
//         ALUSEL_WIDTH'00011: result = $signed(num1) * $signed(num2);
//         ALUSEL_WIDTH'00100: result = mul_high_result_unsigned[63:32];
//         ALUSEL_WIDTH'00101: result = mul_high_result_signed[63:32];
//         ALUSEL_WIDTH'00110: result = num1 / num2;
//         ALUSEL_WIDTH'00111: result = $signed(num1) / $signed(num2);
//         ALUSEL_WIDTH'01000: result = num1 & num2;
//         ALUSEL_WIDTH'01001: result = num1 | num2;
//         ALUSEL_WIDTH'01010: result = num1 ^ num2;
//         ALUSEL_WIDTH'01011: result = num1 << num2;
//         ALUSEL_WIDTH'01100: result = num1 >> num2;
//         ALUSEL_WIDTH'01101: result = num1 >>> num2;
//         ALUSEL_WIDTH'01110: result = num1 == num2;
//         ALUSEL_WIDTH'01111: result = $signed(num1) < $signed(num2);
//         ALUSEL_WIDTH'10000: result = num1 < num2;
//         ALUSEL_WIDTH'10001: result = num1 % num2;
//         ALUSEL_WIDTH'10010: result = $signed(num1) % $signed(num2);
//         ALUSEL_WIDTH'10011: result = num2 >> 12;
//         ALUSEL_WIDTH'10100: result = (num2 >> 12) + num1;
        
//         default: result = 0;
//     endcase
// endgenerate

// generate
//     case(alu_sel)
//         ALUSEL_WIDTH'00000: result = num1 + num2;
//         ALUSEL_WIDTH'00001: result = num1 - num2;




//         ALUSEL_WIDTH'01000: result = num1 & num2;
//         ALUSEL_WIDTH'01001: result = num1 | num2;
//         ALUSEL_WIDTH'01010: result = num1 ^ num2;
//         ALUSEL_WIDTH'01011: result = num1 << num2;
//         ALUSEL_WIDTH'01100: result = num1 >> num2;
//         ALUSEL_WIDTH'01101: result = num1 >>> num2;
//         ALUSEL_WIDTH'01110: result = num1 == num2;
//         ALUSEL_WIDTH'01111: result = $signed(num1) < $signed(num2);
//         ALUSEL_WIDTH'10000: result = num1 < num2;
        
//         ALUSEL_WIDTH'10010: result = $signed(num1) % $signed(num2);
//         ALUSEL_WIDTH'10011: result = num2 >> 12;
//         ALUSEL_WIDTH'10100: result = (num2 >> 12) + num1;
        
//         default: result = 0;
//     endcase
// endgenerate

wire signed[DATA_WIDTH-1:0] sra = $signed(num1) >>> $signed(num2);

assign result = (alu_sel == 5'b00000) ? (num1 + num2) :
                (alu_sel == 5'b00001) ? (num1 - num2) :
                (alu_sel == 5'b01000) ? (num1 & num2) :
                (alu_sel == 5'b01001) ? (num1 | num2) :
                (alu_sel == 5'b01010) ? (num1 ^ num2) :
                (alu_sel == 5'b01011) ? (num1 << num2) :
                (alu_sel == 5'b01100) ? (num1 >> num2) :
                /*(alu_sel == 5'b01101) ? ($signed(num1) >>> $signed(num2)) :*/
                (alu_sel == 5'b01101) ? sra :
                (alu_sel == 5'b01110) ? {31'b0, (num1 == num2)} :
                (alu_sel == 5'b01111) ? {31'b0, ($signed(num1) < $signed(num2))} :
                (alu_sel == 5'b10000) ? {31'b0, (num1 < num2)} :
                (alu_sel == 5'b10010) ? ($signed(num1) % $signed(num2)) :
                (alu_sel == 5'b10011) ? (num2 << 12) :
                (alu_sel == 5'b10100) ? ((num2 << 12) + num1) :
                (alu_sel == 5'b10101) ? num2 :
                0; // 默认值

endmodule