// define this macro to enable fast behavior simulation
// for flash by skipping SPI transfers
// `define FAST_FLASH

module spi_top_apb #(
  parameter flash_addr_start = 32'h30000000,
  parameter flash_addr_end   = 32'h3fffffff,
  parameter spi_ss_num       = 8
) (
  input         clock,
  input         reset,
  input  [31:0] in_paddr,
  input         in_psel,
  input         in_penable,
  input  [2:0]  in_pprot,
  input         in_pwrite,
  input  [31:0] in_pwdata,
  input  [3:0]  in_pstrb,
  output        in_pready,
  output  [31:0] in_prdata,
  output        in_pslverr,

  output                  spi_sck,
  output [spi_ss_num-1:0] spi_ss,
  output                  spi_mosi,
  input                   spi_miso,
  output                  spi_irq_out
);

`ifdef FAST_FLASH

wire [31:0] data;
parameter invalid_cmd = 8'h0;
flash_cmd flash_cmd_i(
  .clock(clock),
  .valid(in_psel && !in_penable),
  .cmd(in_pwrite ? invalid_cmd : 8'h03),
  .addr({8'b0, in_paddr[23:2], 2'b0}),
  .data(data)
);
assign spi_sck    = 1'b0;
assign spi_ss     = 8'b0;
assign spi_mosi   = 1'b1;
assign spi_irq_out= 1'b0;
assign in_pslverr = 1'b0;
assign in_pready  = in_penable && in_psel && !in_pwrite;
assign in_prdata  = data[31:0];

`else

reg  [31:0] flash_paddr;
reg         flash_psel;
reg         flash_penable;
reg  [2:0]  flash_pprot;
reg         flash_pwrite;
reg  [31:0] flash_pwdata;
reg  [3:0]  flash_pstrb;
reg         flash_pready;
reg  [31:0] flash_prdata;
reg         flash_pslverr;

wire [31:0] spi_paddr;
wire        spi_psel;
wire        spi_penable;
wire [2:0]  spi_pprot;
wire        spi_pwrite;
wire [31:0] spi_pwdata;
wire [3:0]  spi_pstrb;
wire        spi_pready;
wire [31:0] spi_prdata;
wire        spi_pslverr;

typedef enum reg [2:0] {idle, sel_slave, send_data, data_go_busy, check_busy, ready_data, change_slave} state_t;
state_t current_state, next_state;

// 更新状态寄存器
always @(posedge clock) begin
    if (reset) begin
        current_state <= idle;
    end else begin
        current_state <= next_state;
    end
end

// 计算下一个状态
always @(*) begin
    case (current_state)
        idle: begin
            if (in_psel && ~in_penable)
                next_state = sel_slave;
            else
                next_state = idle;
        end
        sel_slave: begin
            if (spi_pready)
            	next_state = send_data;
            else
            	next_state = sel_slave;
        end
		send_data: begin
            if (spi_pready)
            	next_state = data_go_busy;
            else
            	next_state = send_data;
        end
		data_go_busy: begin
            if (spi_pready)
            	next_state = check_busy;
            else
            	next_state = data_go_busy;
        end
		check_busy: begin
            if (~spi_prdata[8] & spi_pready)
            	next_state = ready_data;
            else
            	next_state = check_busy;
        end
		ready_data: begin
            if (spi_pready)
            	next_state = change_slave;
            else
            	next_state = ready_data;
        end
		change_slave: begin
            if (spi_pready)
            	next_state = idle;
            else
            	next_state = change_slave;
        end
        default: begin
            next_state = idle;
        end
    endcase
end

// in_paddr
// in_pwdata
// in_pstrb
// in_pwrite
// in_psel
// in_penable


// in_prdata
// in_pready
// in_pslverr

// 输出
typedef enum reg [1:0] {transfer_idle, transfer_setup, transfer_access} transfer_state_t;
transfer_state_t transfer_state;
// 似乎不需要c语言中初始化的过程，因为下面设置了go_busy
// 在设置go_busy的时候会顺便把其他初始化的过程做了
always @(posedge clock) begin
    if (reset) begin
        // spi_prdata <= 32'h0;
        // spi_pready <= 1'b0;
        // spi_pslverr <= 1'b0;
		flash_pprot <= 3'b1;
        transfer_state <= transfer_idle;
    end else begin
        case (current_state)
            idle: begin
				flash_psel <= 0;
                flash_penable <= 0;
                flash_prdata <= 32'h0;
                flash_pready <= 1'b0;
                flash_pslverr <= 1'b0;
            end
            sel_slave: begin
				if (transfer_state == transfer_idle) begin
					flash_paddr <= 32'h10001018;
                    // 把片选设为0
					flash_pwdata <= 32'h1;
					flash_pstrb <= 4'hf;
					flash_pwrite <= 1;
					flash_psel <= 1;
					flash_penable <= 0;
					transfer_state <= transfer_setup;
				end else if (transfer_state == transfer_setup) begin
					flash_paddr <= 32'h10001018;
					flash_pwdata <= 32'h1;
					flash_pstrb <= 4'hf;
					flash_pwrite <= 1;
					flash_psel <= 1;
					flash_penable <= 1;
					transfer_state <= transfer_access;
				end else begin
					if (spi_pready) begin
						flash_psel <= 0;
						flash_penable <= 0;
						transfer_state <= transfer_idle;
					end
				end
            end
			send_data: begin
				if (transfer_state == transfer_idle) begin
					flash_paddr <= 32'h10001004;
					// flash_pwdata <= 32'h3000000;
					flash_pwdata <= {8'h3, in_paddr[23:0]};
					flash_pstrb <= 4'hf;
					flash_pwrite <= 1;
					flash_psel <= 1;
					flash_penable <= 0;
					transfer_state <= transfer_setup;
				end else if (transfer_state == transfer_setup) begin
					flash_paddr <= 32'h10001004;
					flash_pwdata <= {8'h3, in_paddr[23:0]};
					flash_pstrb <= 4'hf;
					flash_pwrite <= 1;
					flash_psel <= 1;
					flash_penable <= 1;
					transfer_state <= transfer_access;
				end else begin
					if (spi_pready) begin
						flash_psel <= 0;
						flash_penable <= 0;
						transfer_state <= transfer_idle;
					end
				end
            end
			data_go_busy: begin
				if (transfer_state == transfer_idle) begin
					flash_paddr <= 32'h10001010;
					flash_pwdata <= 32'h40 | 32'h100;
					flash_pstrb <= 4'hf;
					flash_pwrite <= 1;
					flash_psel <= 1;
					flash_penable <= 0;
					transfer_state <= transfer_setup;
				end else if (transfer_state == transfer_setup) begin
					flash_paddr <= 32'h10001010;
                    // 因为现在在写pwdata，理论上来说需要先读出来当前的pwdata，再写入新的pwdata
                    // 但是先读太麻烦了，这里固定用来做flash的读取，flash模块初始化时的ctrl=0x40
                    // 所以后续直接在0x40的基础上改就好了
                    // 或上0x100是因为第八位是1，其余位是0的情况下，刚好是0x100
					flash_pwdata <= 32'h40 | 32'h100;
					flash_pstrb <= 4'hf;
					flash_pwrite <= 1;
					flash_psel <= 1;
					flash_penable <= 1;
					transfer_state <= transfer_access;
				end else begin
					if (spi_pready) begin
						flash_psel <= 0;
						flash_penable <= 0;
						transfer_state <= transfer_idle;
					end
				end
            end
			check_busy: begin
				// 这里要循环读取，但是似乎还是可以直接沿用上面的代码
                // 因为状态转换逻辑是当flash_prdata[8]符合标准才状态转换
                if (transfer_state == transfer_idle) begin
					flash_paddr <= 32'h10001010;
					flash_pwdata <= 0;
					flash_pstrb <= 4'hf;
					flash_pwrite <= 0;
					flash_psel <= 1;
					flash_penable <= 0;
					transfer_state <= transfer_setup;
				end else if (transfer_state == transfer_setup) begin
					flash_paddr <= 32'h10001010;
					flash_pwdata <= 0;
					flash_pstrb <= 4'hf;
					flash_pwrite <= 0;
					flash_psel <= 1;
					flash_penable <= 1;
					transfer_state <= transfer_access;
				end else begin
					if (spi_pready) begin
						flash_psel <= 0;
						flash_penable <= 0;
						transfer_state <= transfer_idle;
					end
				end
            end
			ready_data: begin
				if (transfer_state == transfer_idle) begin
					flash_paddr <= 32'h10001000;
					flash_pwdata <= 0;
					flash_pstrb <= 4'hf;
					flash_pwrite <= 0;
					flash_psel <= 1;
					flash_penable <= 0;
					transfer_state <= transfer_setup;
				end else if (transfer_state == transfer_setup) begin
					flash_paddr <= 32'h10001000;
					flash_pwdata <= 0;
					flash_pstrb <= 4'hf;
					flash_pwrite <= 0;
					flash_psel <= 1;
					flash_penable <= 1;
					transfer_state <= transfer_access;
				end else begin
					if (spi_pready) begin
						flash_psel <= 0;
						flash_penable <= 0;
						// 此时应该收到正确读的数据了
						// flash_prdata <= spi_prdata;
						flash_prdata <= {spi_prdata[7:0], spi_prdata[15:8], spi_prdata[23:16], spi_prdata[31:24]};
						transfer_state <= transfer_idle;
					end
				end
            end
			change_slave: begin
				if (transfer_state == transfer_idle) begin
					flash_paddr <= 32'h10001018;
                    // 把片选随便设为一个东西
					flash_pwdata <= 32'h2;
					flash_pstrb <= 4'hf;
					flash_pwrite <= 1;
					flash_psel <= 1;
					flash_penable <= 0;
					transfer_state <= transfer_setup;
				end else if (transfer_state == transfer_setup) begin
					flash_paddr <= 32'h10001018;
					flash_pwdata <= 32'h2;
					flash_pstrb <= 4'hf;
					flash_pwrite <= 1;
					flash_psel <= 1;
					flash_penable <= 1;
					transfer_state <= transfer_access;
				end else begin
					if (spi_pready) begin
						flash_psel <= 0;
						flash_penable <= 0;
						transfer_state <= transfer_idle;
                        // 此时一次完整的传输应该结束了，需要给出ready信号
                        flash_pready <= 1;
					end
				end
            end
            default: begin
				flash_psel <= 0;
            end
        endcase
    end
end

assign spi_paddr = (in_paddr >= 32'h30000000 && in_paddr <= 32'h3fffffff) ? flash_paddr : in_paddr;
assign spi_psel = (in_paddr >= 32'h30000000 && in_paddr <= 32'h3fffffff) ? flash_psel : in_psel;
assign spi_pwdata = (in_paddr >= 32'h30000000 && in_paddr <= 32'h3fffffff) ? flash_pwdata : in_pwdata;
assign spi_pstrb = (in_paddr >= 32'h30000000 && in_paddr <= 32'h3fffffff) ? flash_pstrb : in_pstrb;
assign spi_pwrite = (in_paddr >= 32'h30000000 && in_paddr <= 32'h3fffffff) ? flash_pwrite : in_pwrite;
assign spi_penable = (in_paddr >= 32'h30000000 && in_paddr <= 32'h3fffffff) ? flash_penable : in_penable;
assign in_prdata = (in_paddr >= 32'h30000000 && in_paddr <= 32'h3fffffff) ? flash_prdata : spi_prdata;
assign in_pready = (in_paddr >= 32'h30000000 && in_paddr <= 32'h3fffffff) ? flash_pready : spi_pready;
assign in_pslverr = (in_paddr >= 32'h30000000 && in_paddr <= 32'h3fffffff) ? flash_pslverr : spi_pslverr;
// assign flash_prdata = spi_prdata;
// assign flash_pready = spi_pready;
// assign flash_pslverr = spi_pslverr;


// assign in_prdata = spi_prdata;
// assign in_pready = spi_pready;
// assign in_pslverr = spi_pslverr;


wire xuankong;

spi_top u0_spi_top (
  .wb_clk_i(clock),
  .wb_rst_i(reset),
  .wb_adr_i(spi_paddr[4:0]),
  .wb_dat_i(spi_pwdata),
  .wb_dat_o(spi_prdata),
  .wb_sel_i(spi_pstrb),
  .wb_we_i (spi_pwrite),
  .wb_stb_i(spi_psel),
  .wb_cyc_i(spi_penable),
  .wb_ack_o(spi_pready),
  .wb_err_o(spi_pslverr),
  .wb_int_o(xuankong),

  .ss_pad_o(spi_ss),
  .sclk_pad_o(spi_sck),
  .mosi_pad_o(spi_mosi),
  .miso_pad_i(spi_miso)
);

`endif // FAST_FLASH

endmodule