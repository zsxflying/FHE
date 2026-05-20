// Generator : SpinalHDL v1.9.0    git head : 7d30dbacbd3aa1be42fb2a3d4da5675703aae2ae
// Component : ReduceWave

`timescale 1ns/1ps

module ReduceWave (
  input      [13:0]   io_a,
  input      [5:0]    io_q,
  input      [9:0]    io_mu,
  output reg [5:0]    io_r,
  input               clk,
  input               reset
);

  reg        [13:0]   rega;
  reg        [5:0]    regq;
  reg        [9:0]    regmu;
  reg        [31:0]   counter;

  always @(*) begin
    io_r = 6'h00;
    case(counter)
      32'h00000000 : begin
        io_r = 6'h01;
      end
      32'h00000001 : begin
        io_r = 6'h02;
      end
      default : begin
      end
    endcase
  end

  always @(posedge clk) begin
    rega <= io_a;
    regq <= io_q;
    regmu <= io_mu;
  end

  always @(posedge clk or posedge reset) begin
    if(reset) begin
      counter <= 32'h00000000;
    end else begin
      counter <= (counter + 32'h00000001);
    end
  end


endmodule
