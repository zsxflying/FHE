// Generator : SpinalHDL v1.9.0    git head : 7d30dbacbd3aa1be42fb2a3d4da5675703aae2ae
// Component : BarrettReduce

`timescale 1ns/1ps

module BarrettReduce (
  input      [59:0]   io_din,
  input      [28:0]   io_q,
  input      [32:0]   io_mu,
  output     [28:0]   io_dout,
  input               clk,
  input               reset
);

  wire       [32:0]   mul0_io_in0;
  wire       [31:0]   mul0_io_dout;
  wire       [29:0]   mul1_io_dout;
  wire       [29:0]   _zz_sub1;
  wire       [28:0]   _zz_io_dout;
  wire       [28:0]   _zz_io_dout_1;
  reg        [29:0]   _zz_din_s0;
  reg        [29:0]   _zz_din_s0_1;
  reg        [29:0]   _zz_din_s0_2;
  reg        [29:0]   din_s0;
  reg        [28:0]   io_q_delay_1;
  reg        [28:0]   io_q_delay_2;
  reg        [28:0]   io_q_delay_3;
  reg        [28:0]   q_s0;
  reg        [29:0]   din_s0_delay_1;
  reg        [29:0]   din_s0_delay_2;
  reg        [29:0]   din_s0_delay_3;
  reg        [29:0]   din_s1;
  reg        [28:0]   q_s0_delay_1;
  reg        [28:0]   q_s0_delay_2;
  reg        [28:0]   q_s0_delay_3;
  reg        [28:0]   q_s1;
  reg        [29:0]   sub0;
  reg        [28:0]   q_s2;
  wire       [29:0]   sub1;
  wire                carry;

  assign _zz_sub1 = {1'd0, q_s2};
  assign _zz_io_dout = sub0[28:0];
  assign _zz_io_dout_1 = sub1[28:0];
  MulDSP mul0 (
    .io_in0  (mul0_io_in0[32:0] ), //i
    .io_in1  (io_mu[32:0]       ), //i
    .io_dout (mul0_io_dout[31:0]), //o
    .clk     (clk               ), //i
    .reset   (reset             )  //i
  );
  MulDSP_1 mul1 (
    .io_in0  (mul0_io_dout[31:0]), //i
    .io_in1  (q_s0[28:0]        ), //i
    .io_dout (mul1_io_dout[29:0]), //o
    .clk     (clk               ), //i
    .reset   (reset             )  //i
  );
  assign mul0_io_in0 = io_din[59 : 27];
  assign sub1 = (sub0 - _zz_sub1);
  assign carry = sub1[29];
  assign io_dout = (carry ? _zz_io_dout : _zz_io_dout_1);
  always @(posedge clk) begin
    _zz_din_s0 <= io_din[29 : 0];
    _zz_din_s0_1 <= _zz_din_s0;
    _zz_din_s0_2 <= _zz_din_s0_1;
    din_s0 <= _zz_din_s0_2;
    io_q_delay_1 <= io_q;
    io_q_delay_2 <= io_q_delay_1;
    io_q_delay_3 <= io_q_delay_2;
    q_s0 <= io_q_delay_3;
    din_s0_delay_1 <= din_s0;
    din_s0_delay_2 <= din_s0_delay_1;
    din_s0_delay_3 <= din_s0_delay_2;
    din_s1 <= din_s0_delay_3;
    q_s0_delay_1 <= q_s0;
    q_s0_delay_2 <= q_s0_delay_1;
    q_s0_delay_3 <= q_s0_delay_2;
    q_s1 <= q_s0_delay_3;
    sub0 <= (din_s1 - mul1_io_dout);
    q_s2 <= q_s1;
  end


endmodule

module MulDSP_1 (
  input      [31:0]   io_in0,
  input      [28:0]   io_in1,
  output     [29:0]   io_dout,
  input               clk,
  input               reset
);

  wire       [37:0]   _zz__zz_io_dout_10;
  wire       [38:0]   _zz__zz_io_dout_10_1;
  wire       [26:0]   _zz__zz_io_dout_10_2;
  wire       [30:0]   _zz__zz_io_dout_16;
  wire       [23:0]   _zz__zz_io_dout_16_1;
  wire       [22:0]   _zz__zz_io_dout_16_2;
  wire       [17:0]   _zz__zz_io_dout_20;
  wire       [17:0]   _zz__zz_io_dout_20_1;
  wire       [13:0]   _zz__zz_io_dout_20_2;
  wire       [60:0]   _zz_io_dout_21;
  wire       [60:0]   _zz_io_dout_22;
  wire       [25:0]   _zz_io_dout;
  wire       [16:0]   _zz_io_dout_1;
  reg        [42:0]   _zz_io_dout_2;
  reg        [16:0]   _zz_io_dout_3;
  reg        [16:0]   _zz_io_dout_4;
  reg        [16:0]   _zz_io_dout_5;
  reg        [25:0]   _zz_io_dout_6;
  reg        [5:0]    _zz_io_dout_7;
  reg        [16:0]   _zz_io_dout_8;
  reg        [11:0]   _zz_io_dout_9;
  reg        [38:0]   _zz_io_dout_10;
  reg        [8:0]    _zz_io_dout_11;
  reg        [8:0]    _zz_io_dout_12;
  reg        [5:0]    _zz_io_dout_13;
  reg        [16:0]   _zz_io_dout_14;
  reg        [11:0]   _zz_io_dout_15;
  reg        [30:0]   _zz_io_dout_16;
  reg        [16:0]   _zz_io_dout_17;
  reg        [5:0]    _zz_io_dout_18;
  reg        [11:0]   _zz_io_dout_19;
  reg        [17:0]   _zz_io_dout_20;

  assign _zz__zz_io_dout_10 = (_zz_io_dout_6 * _zz_io_dout_9);
  assign _zz__zz_io_dout_10_2 = {1'b0,_zz_io_dout_2[42 : 17]};
  assign _zz__zz_io_dout_10_1 = {12'd0, _zz__zz_io_dout_10_2};
  assign _zz__zz_io_dout_16_1 = {1'b0,_zz__zz_io_dout_16_2};
  assign _zz__zz_io_dout_16 = {7'd0, _zz__zz_io_dout_16_1};
  assign _zz__zz_io_dout_16_2 = (_zz_io_dout_13 * _zz_io_dout_14);
  assign _zz__zz_io_dout_20 = (_zz_io_dout_18 * _zz_io_dout_19);
  assign _zz__zz_io_dout_20_2 = _zz_io_dout_16[30 : 17];
  assign _zz__zz_io_dout_20_1 = {4'd0, _zz__zz_io_dout_20_2};
  assign _zz_io_dout_21 = _zz_io_dout_22;
  assign _zz_io_dout_22 = {{{_zz_io_dout_20,_zz_io_dout_17},_zz_io_dout_12},_zz_io_dout_5};
  assign _zz_io_dout = io_in0[25 : 0];
  assign _zz_io_dout_1 = io_in1[16 : 0];
  assign io_dout = _zz_io_dout_21[29 : 0];
  always @(posedge clk) begin
    _zz_io_dout_2 <= (_zz_io_dout * _zz_io_dout_1);
    _zz_io_dout_3 <= _zz_io_dout_2[16 : 0];
    _zz_io_dout_4 <= _zz_io_dout_3;
    _zz_io_dout_5 <= _zz_io_dout_4;
    _zz_io_dout_6 <= _zz_io_dout;
    _zz_io_dout_7 <= io_in0[31 : 26];
    _zz_io_dout_8 <= _zz_io_dout_1;
    _zz_io_dout_9 <= io_in1[28 : 17];
    _zz_io_dout_10 <= ({1'b0,_zz__zz_io_dout_10} + _zz__zz_io_dout_10_1);
    _zz_io_dout_11 <= _zz_io_dout_10[8 : 0];
    _zz_io_dout_12 <= _zz_io_dout_11;
    _zz_io_dout_13 <= _zz_io_dout_7;
    _zz_io_dout_14 <= _zz_io_dout_8;
    _zz_io_dout_15 <= _zz_io_dout_9;
    _zz_io_dout_16 <= (_zz__zz_io_dout_16 + {1'b0,_zz_io_dout_10[38 : 9]});
    _zz_io_dout_17 <= _zz_io_dout_16[16 : 0];
    _zz_io_dout_18 <= _zz_io_dout_13;
    _zz_io_dout_19 <= _zz_io_dout_15;
    _zz_io_dout_20 <= (_zz__zz_io_dout_20 + _zz__zz_io_dout_20_1);
  end


endmodule

module MulDSP (
  input      [32:0]   io_in0,
  input      [32:0]   io_in1,
  output     [31:0]   io_dout,
  input               clk,
  input               reset
);

  wire       [41:0]   _zz__zz_io_dout_10;
  wire       [42:0]   _zz__zz_io_dout_10_1;
  wire       [26:0]   _zz__zz_io_dout_10_2;
  wire       [34:0]   _zz__zz_io_dout_16;
  wire       [24:0]   _zz__zz_io_dout_16_1;
  wire       [23:0]   _zz__zz_io_dout_16_2;
  wire       [22:0]   _zz__zz_io_dout_20;
  wire       [22:0]   _zz__zz_io_dout_20_1;
  wire       [17:0]   _zz__zz_io_dout_20_2;
  wire       [65:0]   _zz_io_dout_21;
  wire       [65:0]   _zz_io_dout_22;
  wire       [25:0]   _zz_io_dout;
  wire       [16:0]   _zz_io_dout_1;
  reg        [42:0]   _zz_io_dout_2;
  reg        [16:0]   _zz_io_dout_3;
  reg        [16:0]   _zz_io_dout_4;
  reg        [16:0]   _zz_io_dout_5;
  reg        [25:0]   _zz_io_dout_6;
  reg        [6:0]    _zz_io_dout_7;
  reg        [16:0]   _zz_io_dout_8;
  reg        [15:0]   _zz_io_dout_9;
  reg        [42:0]   _zz_io_dout_10;
  reg        [8:0]    _zz_io_dout_11;
  reg        [8:0]    _zz_io_dout_12;
  reg        [6:0]    _zz_io_dout_13;
  reg        [16:0]   _zz_io_dout_14;
  reg        [15:0]   _zz_io_dout_15;
  reg        [34:0]   _zz_io_dout_16;
  reg        [16:0]   _zz_io_dout_17;
  reg        [6:0]    _zz_io_dout_18;
  reg        [15:0]   _zz_io_dout_19;
  reg        [22:0]   _zz_io_dout_20;

  assign _zz__zz_io_dout_10 = (_zz_io_dout_6 * _zz_io_dout_9);
  assign _zz__zz_io_dout_10_2 = {1'b0,_zz_io_dout_2[42 : 17]};
  assign _zz__zz_io_dout_10_1 = {16'd0, _zz__zz_io_dout_10_2};
  assign _zz__zz_io_dout_16_1 = {1'b0,_zz__zz_io_dout_16_2};
  assign _zz__zz_io_dout_16 = {10'd0, _zz__zz_io_dout_16_1};
  assign _zz__zz_io_dout_16_2 = (_zz_io_dout_13 * _zz_io_dout_14);
  assign _zz__zz_io_dout_20 = (_zz_io_dout_18 * _zz_io_dout_19);
  assign _zz__zz_io_dout_20_2 = _zz_io_dout_16[34 : 17];
  assign _zz__zz_io_dout_20_1 = {5'd0, _zz__zz_io_dout_20_2};
  assign _zz_io_dout_21 = _zz_io_dout_22;
  assign _zz_io_dout_22 = {{{_zz_io_dout_20,_zz_io_dout_17},_zz_io_dout_12},_zz_io_dout_5};
  assign _zz_io_dout = io_in0[25 : 0];
  assign _zz_io_dout_1 = io_in1[16 : 0];
  assign io_dout = _zz_io_dout_21[65 : 34];
  always @(posedge clk) begin
    _zz_io_dout_2 <= (_zz_io_dout * _zz_io_dout_1);
    _zz_io_dout_3 <= _zz_io_dout_2[16 : 0];
    _zz_io_dout_4 <= _zz_io_dout_3;
    _zz_io_dout_5 <= _zz_io_dout_4;
    _zz_io_dout_6 <= _zz_io_dout;
    _zz_io_dout_7 <= io_in0[32 : 26];
    _zz_io_dout_8 <= _zz_io_dout_1;
    _zz_io_dout_9 <= io_in1[32 : 17];
    _zz_io_dout_10 <= ({1'b0,_zz__zz_io_dout_10} + _zz__zz_io_dout_10_1);
    _zz_io_dout_11 <= _zz_io_dout_10[8 : 0];
    _zz_io_dout_12 <= _zz_io_dout_11;
    _zz_io_dout_13 <= _zz_io_dout_7;
    _zz_io_dout_14 <= _zz_io_dout_8;
    _zz_io_dout_15 <= _zz_io_dout_9;
    _zz_io_dout_16 <= (_zz__zz_io_dout_16 + {1'b0,_zz_io_dout_10[42 : 9]});
    _zz_io_dout_17 <= _zz_io_dout_16[16 : 0];
    _zz_io_dout_18 <= _zz_io_dout_13;
    _zz_io_dout_19 <= _zz_io_dout_15;
    _zz_io_dout_20 <= (_zz__zz_io_dout_20 + _zz__zz_io_dout_20_1);
  end


endmodule
