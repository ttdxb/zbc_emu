module ysyx_23060196_CMP #(DATA_WIDTH = 32, CMPSEL_WIDTH = 3) (
    input [DATA_WIDTH-1:0] num1,
    input [DATA_WIDTH-1:0] num2,
    input [CMPSEL_WIDTH-1:0] cmp_sel,
    output result
);

// beq 相等时分支   0
// bne 不相等时分支 1
// bge 大于或等于时分支 10
// blt 小于时分支 11
// bltu 无符号小于时分支 100
// bgeu 无符号大于等于时分支 101

// generate
//     case(cmp_sel)
//         3'b000: result = num1 == num2;
//         3'b001: result = num1 != num2;
//         3'b010: result = signed(num1) >= signed(num2);
//         3'b011: result = signed(num1) < signed(num2);
//         3'b100: result = num1 < num2;
//         3'b101: result = num1 >= num2;
//         default: result = 0;
//     endcase
// endgenerate

assign result = (cmp_sel == 3'b000) ? (num1 == num2) :
                (cmp_sel == 3'b001) ? (num1 != num2) :
                (cmp_sel == 3'b010) ? ($signed(num1) < $signed(num2)) :
                (cmp_sel == 3'b011) ? ($signed(num1) >= $signed(num2)) :
                (cmp_sel == 3'b100) ? (num1 < num2) :
                (cmp_sel == 3'b101) ? (num1 >= num2) : 0;

endmodule