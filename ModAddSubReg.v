// Generator : SpinalHDL v1.9.0    git head : 7d30dbacbd3aa1be42fb2a3d4da5675703aae2ae
// Component : ModAddSubReg

`timescale 1ns/1ps

module ModAddSubReg (
  input      [35:0]   io_a,
  input      [35:0]   io_b,
  input      [35:0]   io_q,
  input               io_mode,
  output     [35:0]   io_result,
  input               clk,
  input               reset
);

  wire       [36:0]   _zz__zz_sum_bits0;
  wire       [36:0]   _zz__zz_sum_bits0_1;
  wire       [36:0]   _zz__zz_sum_bits0_2;
  wire       [36:0]   _zz__zz_sum_bits0_3;
  wire       [0:0]    _zz__zz_sum_bits0_4;
  wire       [36:0]   _zz__zz_sub_bits1;
  wire       [36:0]   _zz__zz_sub_bits1_1;
  wire       [36:0]   _zz__zz_sub_bits1_2;
  wire       [36:0]   _zz__zz_sub_bits1_3;
  wire       [0:0]    _zz__zz_sub_bits1_4;
  wire       [35:0]   b_invert;
  wire       [35:0]   q_invert;
  wire       [35:0]   b0;
  wire       [35:0]   b1;
  wire                cin0;
  wire                cin1;
  wire       [36:0]   _zz_sum_bits0;
  wire       [35:0]   sum_bits0;
  wire                carry0;
  reg        [35:0]   sum_bits0_r;
  reg                 carry0_r;
  reg        [35:0]   b1_r;
  reg                 cin1_r;
  reg                 mode_r;
  wire       [36:0]   _zz_sub_bits1;
  wire       [35:0]   sub_bits1;
  wire                carry1;
  wire                sel;
  reg        [35:0]   _zz_io_result;

  assign _zz__zz_sum_bits0 = (_zz__zz_sum_bits0_1 + _zz__zz_sum_bits0_2);
  assign _zz__zz_sum_bits0_1 = {1'd0, io_a};
  assign _zz__zz_sum_bits0_2 = {1'd0, b0};
  assign _zz__zz_sum_bits0_4 = cin0;
  assign _zz__zz_sum_bits0_3 = {36'd0, _zz__zz_sum_bits0_4};
  assign _zz__zz_sub_bits1 = (_zz__zz_sub_bits1_1 + _zz__zz_sub_bits1_2);
  assign _zz__zz_sub_bits1_1 = {1'd0, sum_bits0_r};
  assign _zz__zz_sub_bits1_2 = {1'd0, b1_r};
  assign _zz__zz_sub_bits1_4 = cin1_r;
  assign _zz__zz_sub_bits1_3 = {36'd0, _zz__zz_sub_bits1_4};
  assign b_invert = (~ io_b);
  assign q_invert = (~ io_q);
  assign b0 = (io_mode ? io_b : b_invert);
  assign b1 = (io_mode ? q_invert : io_q);
  assign cin0 = (io_mode ? 1'b0 : 1'b1);
  assign cin1 = (io_mode ? 1'b1 : 1'b0);
  assign _zz_sum_bits0 = (_zz__zz_sum_bits0 + _zz__zz_sum_bits0_3);
  assign sum_bits0 = _zz_sum_bits0[35 : 0];
  assign carry0 = _zz_sum_bits0[36];
  assign _zz_sub_bits1 = (_zz__zz_sub_bits1 + _zz__zz_sub_bits1_3);
  assign sub_bits1 = _zz_sub_bits1[35 : 0];
  assign carry1 = _zz_sub_bits1[36];
  assign sel = (mode_r ? (! (carry0_r || carry1)) : carry0_r);
  assign io_result = _zz_io_result;
  always @(posedge clk) begin
    sum_bits0_r <= sum_bits0;
    carry0_r <= carry0;
    b1_r <= b1;
    cin1_r <= cin1;
    mode_r <= io_mode;
    _zz_io_result <= (sel ? sum_bits0_r : sub_bits1);
  end


endmodule
