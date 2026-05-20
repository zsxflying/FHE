// Generator : SpinalHDL v1.9.0    git head : 7d30dbacbd3aa1be42fb2a3d4da5675703aae2ae
// Component : BarrettReduce

`timescale 1ns/1ps

module BarrettReduce (
  input      [74:0]   io_din,
  input      [36:0]   io_q,
  input      [47:0]   io_mu,
  output     [36:0]   io_dout,
  input               clk,
  input               reset
);

  wire       [47:0]   mul0_io_in0;
  wire       [46:0]   mul0_io_dout;
  wire       [37:0]   mul1_io_dout;
  wire       [37:0]   _zz_sub1;
  wire       [36:0]   _zz_io_dout;
  wire       [36:0]   _zz_io_dout_1;
  reg        [37:0]   _zz_din_s0;
  reg        [37:0]   _zz_din_s0_1;
  reg        [37:0]   _zz_din_s0_2;
  reg        [37:0]   _zz_din_s0_3;
  reg        [37:0]   _zz_din_s0_4;
  reg        [37:0]   din_s0;
  reg        [36:0]   io_q_delay_1;
  reg        [36:0]   io_q_delay_2;
  reg        [36:0]   io_q_delay_3;
  reg        [36:0]   io_q_delay_4;
  reg        [36:0]   io_q_delay_5;
  reg        [36:0]   q_s0;
  reg        [37:0]   din_s0_delay_1;
  reg        [37:0]   din_s0_delay_2;
  reg        [37:0]   din_s0_delay_3;
  reg        [37:0]   din_s0_delay_4;
  reg        [37:0]   din_s0_delay_5;
  reg        [37:0]   din_s1;
  reg        [36:0]   q_s0_delay_1;
  reg        [36:0]   q_s0_delay_2;
  reg        [36:0]   q_s0_delay_3;
  reg        [36:0]   q_s0_delay_4;
  reg        [36:0]   q_s0_delay_5;
  reg        [36:0]   q_s1;
  reg        [37:0]   sub0;
  reg        [36:0]   q_s2;
  wire       [37:0]   sub1;
  wire                carry;

  assign _zz_sub1 = {1'd0, q_s2};
  assign _zz_io_dout = sub0[36:0];
  assign _zz_io_dout_1 = sub1[36:0];
  MulDSP mul0 (
    .io_in0  (mul0_io_in0[47:0] ), //i
    .io_in1  (io_mu[47:0]       ), //i
    .io_dout (mul0_io_dout[46:0]), //o
    .clk     (clk               ), //i
    .reset   (reset             )  //i
  );
  MulDSP_1 mul1 (
    .io_in0  (mul0_io_dout[46:0]), //i
    .io_in1  (q_s0[36:0]        ), //i
    .io_dout (mul1_io_dout[37:0]), //o
    .clk     (clk               ), //i
    .reset   (reset             )  //i
  );
  assign mul0_io_in0 = io_din[74 : 27];
  assign sub1 = (sub0 - _zz_sub1);
  assign carry = (! sub1[37]);
  assign io_dout = (carry ? _zz_io_dout : _zz_io_dout_1);
  always @(posedge clk) begin
    _zz_din_s0 <= io_din[37 : 0];
    _zz_din_s0_1 <= _zz_din_s0;
    _zz_din_s0_2 <= _zz_din_s0_1;
    _zz_din_s0_3 <= _zz_din_s0_2;
    _zz_din_s0_4 <= _zz_din_s0_3;
    din_s0 <= _zz_din_s0_4;
    io_q_delay_1 <= io_q;
    io_q_delay_2 <= io_q_delay_1;
    io_q_delay_3 <= io_q_delay_2;
    io_q_delay_4 <= io_q_delay_3;
    io_q_delay_5 <= io_q_delay_4;
    q_s0 <= io_q_delay_5;
    din_s0_delay_1 <= din_s0;
    din_s0_delay_2 <= din_s0_delay_1;
    din_s0_delay_3 <= din_s0_delay_2;
    din_s0_delay_4 <= din_s0_delay_3;
    din_s0_delay_5 <= din_s0_delay_4;
    din_s1 <= din_s0_delay_5;
    q_s0_delay_1 <= q_s0;
    q_s0_delay_2 <= q_s0_delay_1;
    q_s0_delay_3 <= q_s0_delay_2;
    q_s0_delay_4 <= q_s0_delay_3;
    q_s0_delay_5 <= q_s0_delay_4;
    q_s1 <= q_s0_delay_5;
    sub0 <= (din_s1 - mul1_io_dout);
    q_s2 <= q_s1;
  end


endmodule

module MulDSP_1 (
  input      [46:0]   io_in0,
  input      [36:0]   io_in1,
  output     [37:0]   io_dout,
  input               clk,
  input               reset
);

  wire       [42:0]   _zz__zz_io_dout_13;
  wire       [43:0]   _zz__zz_io_dout_13_1;
  wire       [26:0]   _zz__zz_io_dout_13_2;
  wire       [37:0]   _zz__zz_io_dout_23;
  wire       [38:0]   _zz__zz_io_dout_23_1;
  wire       [35:0]   _zz__zz_io_dout_23_2;
  wire       [31:0]   _zz__zz_io_dout_31;
  wire       [29:0]   _zz__zz_io_dout_31_1;
  wire       [28:0]   _zz__zz_io_dout_31_2;
  wire       [37:0]   _zz__zz_io_dout_37;
  wire       [38:0]   _zz__zz_io_dout_37_1;
  wire       [23:0]   _zz__zz_io_dout_37_2;
  wire       [23:0]   _zz__zz_io_dout_41;
  wire       [23:0]   _zz__zz_io_dout_41_1;
  wire       [21:0]   _zz__zz_io_dout_41_2;
  wire       [83:0]   _zz_io_dout_42;
  wire       [25:0]   _zz_io_dout;
  wire       [16:0]   _zz_io_dout_1;
  reg        [42:0]   _zz_io_dout_2;
  reg        [16:0]   _zz_io_dout_3;
  reg        [16:0]   _zz_io_dout_4;
  reg        [16:0]   _zz_io_dout_5;
  reg        [16:0]   _zz_io_dout_6;
  reg        [16:0]   _zz_io_dout_7;
  reg        [25:0]   _zz_io_dout_8;
  reg        [20:0]   _zz_io_dout_9;
  reg        [16:0]   _zz_io_dout_10;
  reg        [16:0]   _zz_io_dout_11;
  reg        [2:0]    _zz_io_dout_12;
  reg        [43:0]   _zz_io_dout_13;
  reg        [8:0]    _zz_io_dout_14;
  reg        [8:0]    _zz_io_dout_15;
  reg        [8:0]    _zz_io_dout_16;
  reg        [8:0]    _zz_io_dout_17;
  reg        [25:0]   _zz_io_dout_18;
  reg        [20:0]   _zz_io_dout_19;
  reg        [16:0]   _zz_io_dout_20;
  reg        [16:0]   _zz_io_dout_21;
  reg        [2:0]    _zz_io_dout_22;
  reg        [38:0]   _zz_io_dout_23;
  reg        [7:0]    _zz_io_dout_24;
  reg        [7:0]    _zz_io_dout_25;
  reg        [7:0]    _zz_io_dout_26;
  reg        [25:0]   _zz_io_dout_27;
  reg        [20:0]   _zz_io_dout_28;
  reg        [16:0]   _zz_io_dout_29;
  reg        [2:0]    _zz_io_dout_30;
  reg        [31:0]   _zz_io_dout_31;
  reg        [8:0]    _zz_io_dout_32;
  reg        [8:0]    _zz_io_dout_33;
  reg        [20:0]   _zz_io_dout_34;
  reg        [16:0]   _zz_io_dout_35;
  reg        [2:0]    _zz_io_dout_36;
  reg        [38:0]   _zz_io_dout_37;
  reg        [16:0]   _zz_io_dout_38;
  reg        [20:0]   _zz_io_dout_39;
  reg        [2:0]    _zz_io_dout_40;
  reg        [23:0]   _zz_io_dout_41;

  assign _zz__zz_io_dout_13 = (_zz_io_dout_8 * _zz_io_dout_11);
  assign _zz__zz_io_dout_13_2 = {1'b0,_zz_io_dout_2[42 : 17]};
  assign _zz__zz_io_dout_13_1 = {17'd0, _zz__zz_io_dout_13_2};
  assign _zz__zz_io_dout_23 = (_zz_io_dout_19 * _zz_io_dout_20);
  assign _zz__zz_io_dout_23_2 = {1'b0,_zz_io_dout_13[43 : 9]};
  assign _zz__zz_io_dout_23_1 = {3'd0, _zz__zz_io_dout_23_2};
  assign _zz__zz_io_dout_31_1 = {1'b0,_zz__zz_io_dout_31_2};
  assign _zz__zz_io_dout_31 = {2'd0, _zz__zz_io_dout_31_1};
  assign _zz__zz_io_dout_31_2 = (_zz_io_dout_27 * _zz_io_dout_30);
  assign _zz__zz_io_dout_37 = (_zz_io_dout_34 * _zz_io_dout_35);
  assign _zz__zz_io_dout_37_2 = {1'b0,_zz_io_dout_31[31 : 9]};
  assign _zz__zz_io_dout_37_1 = {15'd0, _zz__zz_io_dout_37_2};
  assign _zz__zz_io_dout_41 = (_zz_io_dout_39 * _zz_io_dout_40);
  assign _zz__zz_io_dout_41_2 = _zz_io_dout_37[38 : 17];
  assign _zz__zz_io_dout_41_1 = {2'd0, _zz__zz_io_dout_41_2};
  assign _zz_io_dout_42 = {{{{{_zz_io_dout_41,_zz_io_dout_38},_zz_io_dout_33},_zz_io_dout_26},_zz_io_dout_17},_zz_io_dout_7};
  assign _zz_io_dout = io_in0[25 : 0];
  assign _zz_io_dout_1 = io_in1[16 : 0];
  assign io_dout = _zz_io_dout_42[37 : 0];
  always @(posedge clk) begin
    _zz_io_dout_2 <= (_zz_io_dout * _zz_io_dout_1);
    _zz_io_dout_3 <= _zz_io_dout_2[16 : 0];
    _zz_io_dout_4 <= _zz_io_dout_3;
    _zz_io_dout_5 <= _zz_io_dout_4;
    _zz_io_dout_6 <= _zz_io_dout_5;
    _zz_io_dout_7 <= _zz_io_dout_6;
    _zz_io_dout_8 <= _zz_io_dout;
    _zz_io_dout_9 <= io_in0[46 : 26];
    _zz_io_dout_10 <= _zz_io_dout_1;
    _zz_io_dout_11 <= io_in1[33 : 17];
    _zz_io_dout_12 <= io_in1[36 : 34];
    _zz_io_dout_13 <= ({1'b0,_zz__zz_io_dout_13} + _zz__zz_io_dout_13_1);
    _zz_io_dout_14 <= _zz_io_dout_13[8 : 0];
    _zz_io_dout_15 <= _zz_io_dout_14;
    _zz_io_dout_16 <= _zz_io_dout_15;
    _zz_io_dout_17 <= _zz_io_dout_16;
    _zz_io_dout_18 <= _zz_io_dout_8;
    _zz_io_dout_19 <= _zz_io_dout_9;
    _zz_io_dout_20 <= _zz_io_dout_10;
    _zz_io_dout_21 <= _zz_io_dout_11;
    _zz_io_dout_22 <= _zz_io_dout_12;
    _zz_io_dout_23 <= ({1'b0,_zz__zz_io_dout_23} + _zz__zz_io_dout_23_1);
    _zz_io_dout_24 <= _zz_io_dout_23[7 : 0];
    _zz_io_dout_25 <= _zz_io_dout_24;
    _zz_io_dout_26 <= _zz_io_dout_25;
    _zz_io_dout_27 <= _zz_io_dout_18;
    _zz_io_dout_28 <= _zz_io_dout_19;
    _zz_io_dout_29 <= _zz_io_dout_21;
    _zz_io_dout_30 <= _zz_io_dout_22;
    _zz_io_dout_31 <= (_zz__zz_io_dout_31 + {1'b0,_zz_io_dout_23[38 : 8]});
    _zz_io_dout_32 <= _zz_io_dout_31[8 : 0];
    _zz_io_dout_33 <= _zz_io_dout_32;
    _zz_io_dout_34 <= _zz_io_dout_28;
    _zz_io_dout_35 <= _zz_io_dout_29;
    _zz_io_dout_36 <= _zz_io_dout_30;
    _zz_io_dout_37 <= ({1'b0,_zz__zz_io_dout_37} + _zz__zz_io_dout_37_1);
    _zz_io_dout_38 <= _zz_io_dout_37[16 : 0];
    _zz_io_dout_39 <= _zz_io_dout_34;
    _zz_io_dout_40 <= _zz_io_dout_36;
    _zz_io_dout_41 <= (_zz__zz_io_dout_41 + _zz__zz_io_dout_41_1);
  end


endmodule

module MulDSP (
  input      [47:0]   io_in0,
  input      [47:0]   io_in1,
  output     [46:0]   io_dout,
  input               clk,
  input               reset
);

  wire       [42:0]   _zz__zz_io_dout_13;
  wire       [43:0]   _zz__zz_io_dout_13_1;
  wire       [26:0]   _zz__zz_io_dout_13_2;
  wire       [38:0]   _zz__zz_io_dout_23;
  wire       [39:0]   _zz__zz_io_dout_23_1;
  wire       [35:0]   _zz__zz_io_dout_23_2;
  wire       [39:0]   _zz__zz_io_dout_31;
  wire       [40:0]   _zz__zz_io_dout_31_1;
  wire       [32:0]   _zz__zz_io_dout_31_2;
  wire       [38:0]   _zz__zz_io_dout_37;
  wire       [39:0]   _zz__zz_io_dout_37_1;
  wire       [32:0]   _zz__zz_io_dout_37_2;
  wire       [35:0]   _zz__zz_io_dout_41;
  wire       [35:0]   _zz__zz_io_dout_41_1;
  wire       [22:0]   _zz__zz_io_dout_41_2;
  wire       [95:0]   _zz_io_dout_42;
  wire       [25:0]   _zz_io_dout;
  wire       [16:0]   _zz_io_dout_1;
  reg        [42:0]   _zz_io_dout_2;
  reg        [16:0]   _zz_io_dout_3;
  reg        [16:0]   _zz_io_dout_4;
  reg        [16:0]   _zz_io_dout_5;
  reg        [16:0]   _zz_io_dout_6;
  reg        [16:0]   _zz_io_dout_7;
  reg        [25:0]   _zz_io_dout_8;
  reg        [21:0]   _zz_io_dout_9;
  reg        [16:0]   _zz_io_dout_10;
  reg        [16:0]   _zz_io_dout_11;
  reg        [13:0]   _zz_io_dout_12;
  reg        [43:0]   _zz_io_dout_13;
  reg        [8:0]    _zz_io_dout_14;
  reg        [8:0]    _zz_io_dout_15;
  reg        [8:0]    _zz_io_dout_16;
  reg        [8:0]    _zz_io_dout_17;
  reg        [25:0]   _zz_io_dout_18;
  reg        [21:0]   _zz_io_dout_19;
  reg        [16:0]   _zz_io_dout_20;
  reg        [16:0]   _zz_io_dout_21;
  reg        [13:0]   _zz_io_dout_22;
  reg        [39:0]   _zz_io_dout_23;
  reg        [7:0]    _zz_io_dout_24;
  reg        [7:0]    _zz_io_dout_25;
  reg        [7:0]    _zz_io_dout_26;
  reg        [25:0]   _zz_io_dout_27;
  reg        [21:0]   _zz_io_dout_28;
  reg        [16:0]   _zz_io_dout_29;
  reg        [13:0]   _zz_io_dout_30;
  reg        [40:0]   _zz_io_dout_31;
  reg        [8:0]    _zz_io_dout_32;
  reg        [8:0]    _zz_io_dout_33;
  reg        [21:0]   _zz_io_dout_34;
  reg        [16:0]   _zz_io_dout_35;
  reg        [13:0]   _zz_io_dout_36;
  reg        [39:0]   _zz_io_dout_37;
  reg        [16:0]   _zz_io_dout_38;
  reg        [21:0]   _zz_io_dout_39;
  reg        [13:0]   _zz_io_dout_40;
  reg        [35:0]   _zz_io_dout_41;

  assign _zz__zz_io_dout_13 = (_zz_io_dout_8 * _zz_io_dout_11);
  assign _zz__zz_io_dout_13_2 = {1'b0,_zz_io_dout_2[42 : 17]};
  assign _zz__zz_io_dout_13_1 = {17'd0, _zz__zz_io_dout_13_2};
  assign _zz__zz_io_dout_23 = (_zz_io_dout_19 * _zz_io_dout_20);
  assign _zz__zz_io_dout_23_2 = {1'b0,_zz_io_dout_13[43 : 9]};
  assign _zz__zz_io_dout_23_1 = {4'd0, _zz__zz_io_dout_23_2};
  assign _zz__zz_io_dout_31 = (_zz_io_dout_27 * _zz_io_dout_30);
  assign _zz__zz_io_dout_31_2 = {1'b0,_zz_io_dout_23[39 : 8]};
  assign _zz__zz_io_dout_31_1 = {8'd0, _zz__zz_io_dout_31_2};
  assign _zz__zz_io_dout_37 = (_zz_io_dout_34 * _zz_io_dout_35);
  assign _zz__zz_io_dout_37_2 = {1'b0,_zz_io_dout_31[40 : 9]};
  assign _zz__zz_io_dout_37_1 = {7'd0, _zz__zz_io_dout_37_2};
  assign _zz__zz_io_dout_41 = (_zz_io_dout_39 * _zz_io_dout_40);
  assign _zz__zz_io_dout_41_2 = _zz_io_dout_37[39 : 17];
  assign _zz__zz_io_dout_41_1 = {13'd0, _zz__zz_io_dout_41_2};
  assign _zz_io_dout_42 = {{{{{_zz_io_dout_41,_zz_io_dout_38},_zz_io_dout_33},_zz_io_dout_26},_zz_io_dout_17},_zz_io_dout_7};
  assign _zz_io_dout = io_in0[25 : 0];
  assign _zz_io_dout_1 = io_in1[16 : 0];
  assign io_dout = _zz_io_dout_42[95 : 49];
  always @(posedge clk) begin
    _zz_io_dout_2 <= (_zz_io_dout * _zz_io_dout_1);
    _zz_io_dout_3 <= _zz_io_dout_2[16 : 0];
    _zz_io_dout_4 <= _zz_io_dout_3;
    _zz_io_dout_5 <= _zz_io_dout_4;
    _zz_io_dout_6 <= _zz_io_dout_5;
    _zz_io_dout_7 <= _zz_io_dout_6;
    _zz_io_dout_8 <= _zz_io_dout;
    _zz_io_dout_9 <= io_in0[47 : 26];
    _zz_io_dout_10 <= _zz_io_dout_1;
    _zz_io_dout_11 <= io_in1[33 : 17];
    _zz_io_dout_12 <= io_in1[47 : 34];
    _zz_io_dout_13 <= ({1'b0,_zz__zz_io_dout_13} + _zz__zz_io_dout_13_1);
    _zz_io_dout_14 <= _zz_io_dout_13[8 : 0];
    _zz_io_dout_15 <= _zz_io_dout_14;
    _zz_io_dout_16 <= _zz_io_dout_15;
    _zz_io_dout_17 <= _zz_io_dout_16;
    _zz_io_dout_18 <= _zz_io_dout_8;
    _zz_io_dout_19 <= _zz_io_dout_9;
    _zz_io_dout_20 <= _zz_io_dout_10;
    _zz_io_dout_21 <= _zz_io_dout_11;
    _zz_io_dout_22 <= _zz_io_dout_12;
    _zz_io_dout_23 <= ({1'b0,_zz__zz_io_dout_23} + _zz__zz_io_dout_23_1);
    _zz_io_dout_24 <= _zz_io_dout_23[7 : 0];
    _zz_io_dout_25 <= _zz_io_dout_24;
    _zz_io_dout_26 <= _zz_io_dout_25;
    _zz_io_dout_27 <= _zz_io_dout_18;
    _zz_io_dout_28 <= _zz_io_dout_19;
    _zz_io_dout_29 <= _zz_io_dout_21;
    _zz_io_dout_30 <= _zz_io_dout_22;
    _zz_io_dout_31 <= ({1'b0,_zz__zz_io_dout_31} + _zz__zz_io_dout_31_1);
    _zz_io_dout_32 <= _zz_io_dout_31[8 : 0];
    _zz_io_dout_33 <= _zz_io_dout_32;
    _zz_io_dout_34 <= _zz_io_dout_28;
    _zz_io_dout_35 <= _zz_io_dout_29;
    _zz_io_dout_36 <= _zz_io_dout_30;
    _zz_io_dout_37 <= ({1'b0,_zz__zz_io_dout_37} + _zz__zz_io_dout_37_1);
    _zz_io_dout_38 <= _zz_io_dout_37[16 : 0];
    _zz_io_dout_39 <= _zz_io_dout_34;
    _zz_io_dout_40 <= _zz_io_dout_36;
    _zz_io_dout_41 <= (_zz__zz_io_dout_41 + _zz__zz_io_dout_41_1);
  end


endmodule
