// Generator : SpinalHDL v1.9.0    git head : 7d30dbacbd3aa1be42fb2a3d4da5675703aae2ae
// Component : BarrettReduce

`timescale 1ns/1ps

module BarrettReduce (
  input      [78:0]   io_din,
  input      [37:0]   io_q,
  input      [51:0]   io_mu,
  output     [37:0]   io_dout,
  input               clk,
  input               reset
);

  wire       [51:0]   mul0_io_in0;
  wire       [50:0]   mul0_io_dout;
  wire       [38:0]   mul1_io_dout;
  wire       [38:0]   _zz_sub1;
  wire       [37:0]   _zz_io_dout;
  wire       [37:0]   _zz_io_dout_1;
  reg        [38:0]   _zz_din_s0;
  reg        [38:0]   _zz_din_s0_1;
  reg        [38:0]   _zz_din_s0_2;
  reg        [38:0]   _zz_din_s0_3;
  reg        [38:0]   _zz_din_s0_4;
  reg        [38:0]   _zz_din_s0_5;
  reg        [38:0]   _zz_din_s0_6;
  reg        [38:0]   din_s0;
  reg        [37:0]   io_q_delay_1;
  reg        [37:0]   io_q_delay_2;
  reg        [37:0]   io_q_delay_3;
  reg        [37:0]   io_q_delay_4;
  reg        [37:0]   io_q_delay_5;
  reg        [37:0]   io_q_delay_6;
  reg        [37:0]   io_q_delay_7;
  reg        [37:0]   q_s0;
  reg        [38:0]   din_s0_delay_1;
  reg        [38:0]   din_s0_delay_2;
  reg        [38:0]   din_s0_delay_3;
  reg        [38:0]   din_s0_delay_4;
  reg        [38:0]   din_s0_delay_5;
  reg        [38:0]   din_s1;
  reg        [37:0]   q_s0_delay_1;
  reg        [37:0]   q_s0_delay_2;
  reg        [37:0]   q_s0_delay_3;
  reg        [37:0]   q_s0_delay_4;
  reg        [37:0]   q_s0_delay_5;
  reg        [37:0]   q_s1;
  reg        [38:0]   sub0;
  reg        [37:0]   q_s2;
  wire       [38:0]   sub1;
  wire                carry;

  assign _zz_sub1 = {1'd0, q_s2};
  assign _zz_io_dout = sub0[37:0];
  assign _zz_io_dout_1 = sub1[37:0];
  MulDSP mul0 (
    .io_in0  (mul0_io_in0[51:0] ), //i
    .io_in1  (io_mu[51:0]       ), //i
    .io_dout (mul0_io_dout[50:0]), //o
    .clk     (clk               ), //i
    .reset   (reset             )  //i
  );
  MulDSP_1 mul1 (
    .io_in0  (mul0_io_dout[50:0]), //i
    .io_in1  (q_s0[37:0]        ), //i
    .io_dout (mul1_io_dout[38:0]), //o
    .clk     (clk               ), //i
    .reset   (reset             )  //i
  );
  assign mul0_io_in0 = io_din[78 : 27];
  assign sub1 = (sub0 - _zz_sub1);
  assign carry = (! sub1[38]);
  assign io_dout = (carry ? _zz_io_dout : _zz_io_dout_1);
  always @(posedge clk) begin
    _zz_din_s0 <= io_din[38 : 0];
    _zz_din_s0_1 <= _zz_din_s0;
    _zz_din_s0_2 <= _zz_din_s0_1;
    _zz_din_s0_3 <= _zz_din_s0_2;
    _zz_din_s0_4 <= _zz_din_s0_3;
    _zz_din_s0_5 <= _zz_din_s0_4;
    _zz_din_s0_6 <= _zz_din_s0_5;
    din_s0 <= _zz_din_s0_6;
    io_q_delay_1 <= io_q;
    io_q_delay_2 <= io_q_delay_1;
    io_q_delay_3 <= io_q_delay_2;
    io_q_delay_4 <= io_q_delay_3;
    io_q_delay_5 <= io_q_delay_4;
    io_q_delay_6 <= io_q_delay_5;
    io_q_delay_7 <= io_q_delay_6;
    q_s0 <= io_q_delay_7;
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
  input      [50:0]   io_in0,
  input      [37:0]   io_in1,
  output     [38:0]   io_dout,
  input               clk,
  input               reset
);

  wire       [42:0]   _zz__zz_io_dout_13;
  wire       [43:0]   _zz__zz_io_dout_13_1;
  wire       [26:0]   _zz__zz_io_dout_13_2;
  wire       [41:0]   _zz__zz_io_dout_23;
  wire       [42:0]   _zz__zz_io_dout_23_1;
  wire       [35:0]   _zz__zz_io_dout_23_2;
  wire       [35:0]   _zz__zz_io_dout_31;
  wire       [30:0]   _zz__zz_io_dout_31_1;
  wire       [29:0]   _zz__zz_io_dout_31_2;
  wire       [41:0]   _zz__zz_io_dout_37;
  wire       [42:0]   _zz__zz_io_dout_37_1;
  wire       [27:0]   _zz__zz_io_dout_37_2;
  wire       [28:0]   _zz__zz_io_dout_41;
  wire       [28:0]   _zz__zz_io_dout_41_1;
  wire       [25:0]   _zz__zz_io_dout_41_2;
  wire       [88:0]   _zz_io_dout_42;
  wire       [25:0]   _zz_io_dout;
  wire       [16:0]   _zz_io_dout_1;
  reg        [42:0]   _zz_io_dout_2;
  reg        [16:0]   _zz_io_dout_3;
  reg        [16:0]   _zz_io_dout_4;
  reg        [16:0]   _zz_io_dout_5;
  reg        [16:0]   _zz_io_dout_6;
  reg        [16:0]   _zz_io_dout_7;
  reg        [25:0]   _zz_io_dout_8;
  reg        [24:0]   _zz_io_dout_9;
  reg        [16:0]   _zz_io_dout_10;
  reg        [16:0]   _zz_io_dout_11;
  reg        [3:0]    _zz_io_dout_12;
  reg        [43:0]   _zz_io_dout_13;
  reg        [8:0]    _zz_io_dout_14;
  reg        [8:0]    _zz_io_dout_15;
  reg        [8:0]    _zz_io_dout_16;
  reg        [8:0]    _zz_io_dout_17;
  reg        [25:0]   _zz_io_dout_18;
  reg        [24:0]   _zz_io_dout_19;
  reg        [16:0]   _zz_io_dout_20;
  reg        [16:0]   _zz_io_dout_21;
  reg        [3:0]    _zz_io_dout_22;
  reg        [42:0]   _zz_io_dout_23;
  reg        [7:0]    _zz_io_dout_24;
  reg        [7:0]    _zz_io_dout_25;
  reg        [7:0]    _zz_io_dout_26;
  reg        [25:0]   _zz_io_dout_27;
  reg        [24:0]   _zz_io_dout_28;
  reg        [16:0]   _zz_io_dout_29;
  reg        [3:0]    _zz_io_dout_30;
  reg        [35:0]   _zz_io_dout_31;
  reg        [8:0]    _zz_io_dout_32;
  reg        [8:0]    _zz_io_dout_33;
  reg        [24:0]   _zz_io_dout_34;
  reg        [16:0]   _zz_io_dout_35;
  reg        [3:0]    _zz_io_dout_36;
  reg        [42:0]   _zz_io_dout_37;
  reg        [16:0]   _zz_io_dout_38;
  reg        [24:0]   _zz_io_dout_39;
  reg        [3:0]    _zz_io_dout_40;
  reg        [28:0]   _zz_io_dout_41;

  assign _zz__zz_io_dout_13 = (_zz_io_dout_8 * _zz_io_dout_11);
  assign _zz__zz_io_dout_13_2 = {1'b0,_zz_io_dout_2[42 : 17]};
  assign _zz__zz_io_dout_13_1 = {17'd0, _zz__zz_io_dout_13_2};
  assign _zz__zz_io_dout_23 = (_zz_io_dout_19 * _zz_io_dout_20);
  assign _zz__zz_io_dout_23_2 = {1'b0,_zz_io_dout_13[43 : 9]};
  assign _zz__zz_io_dout_23_1 = {7'd0, _zz__zz_io_dout_23_2};
  assign _zz__zz_io_dout_31_1 = {1'b0,_zz__zz_io_dout_31_2};
  assign _zz__zz_io_dout_31 = {5'd0, _zz__zz_io_dout_31_1};
  assign _zz__zz_io_dout_31_2 = (_zz_io_dout_27 * _zz_io_dout_30);
  assign _zz__zz_io_dout_37 = (_zz_io_dout_34 * _zz_io_dout_35);
  assign _zz__zz_io_dout_37_2 = {1'b0,_zz_io_dout_31[35 : 9]};
  assign _zz__zz_io_dout_37_1 = {15'd0, _zz__zz_io_dout_37_2};
  assign _zz__zz_io_dout_41 = (_zz_io_dout_39 * _zz_io_dout_40);
  assign _zz__zz_io_dout_41_2 = _zz_io_dout_37[42 : 17];
  assign _zz__zz_io_dout_41_1 = {3'd0, _zz__zz_io_dout_41_2};
  assign _zz_io_dout_42 = {{{{{_zz_io_dout_41,_zz_io_dout_38},_zz_io_dout_33},_zz_io_dout_26},_zz_io_dout_17},_zz_io_dout_7};
  assign _zz_io_dout = io_in0[25 : 0];
  assign _zz_io_dout_1 = io_in1[16 : 0];
  assign io_dout = _zz_io_dout_42[38 : 0];
  always @(posedge clk) begin
    _zz_io_dout_2 <= (_zz_io_dout * _zz_io_dout_1);
    _zz_io_dout_3 <= _zz_io_dout_2[16 : 0];
    _zz_io_dout_4 <= _zz_io_dout_3;
    _zz_io_dout_5 <= _zz_io_dout_4;
    _zz_io_dout_6 <= _zz_io_dout_5;
    _zz_io_dout_7 <= _zz_io_dout_6;
    _zz_io_dout_8 <= _zz_io_dout;
    _zz_io_dout_9 <= io_in0[50 : 26];
    _zz_io_dout_10 <= _zz_io_dout_1;
    _zz_io_dout_11 <= io_in1[33 : 17];
    _zz_io_dout_12 <= io_in1[37 : 34];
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
    _zz_io_dout_31 <= (_zz__zz_io_dout_31 + {1'b0,_zz_io_dout_23[42 : 8]});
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
  input      [51:0]   io_in0,
  input      [51:0]   io_in1,
  output     [50:0]   io_dout,
  input               clk,
  input               reset
);

  wire       [42:0]   _zz__zz_io_dout_16;
  wire       [43:0]   _zz__zz_io_dout_16_1;
  wire       [26:0]   _zz__zz_io_dout_16_2;
  wire       [42:0]   _zz__zz_io_dout_29;
  wire       [43:0]   _zz__zz_io_dout_29_1;
  wire       [35:0]   _zz__zz_io_dout_29_2;
  wire       [42:0]   _zz__zz_io_dout_40;
  wire       [43:0]   _zz__zz_io_dout_40_1;
  wire       [36:0]   _zz__zz_io_dout_40_2;
  wire       [42:0]   _zz__zz_io_dout_50;
  wire       [43:0]   _zz__zz_io_dout_50_1;
  wire       [35:0]   _zz__zz_io_dout_50_2;
  wire       [36:0]   _zz__zz_io_dout_58;
  wire       [27:0]   _zz__zz_io_dout_58_1;
  wire       [26:0]   _zz__zz_io_dout_58_2;
  wire       [42:0]   _zz__zz_io_dout_64;
  wire       [43:0]   _zz__zz_io_dout_64_1;
  wire       [28:0]   _zz__zz_io_dout_64_2;
  wire       [26:0]   _zz__zz_io_dout_68;
  wire       [103:0]  _zz_io_dout_69;
  wire       [25:0]   _zz_io_dout;
  wire       [16:0]   _zz_io_dout_1;
  reg        [42:0]   _zz_io_dout_2;
  reg        [16:0]   _zz_io_dout_3;
  reg        [16:0]   _zz_io_dout_4;
  reg        [16:0]   _zz_io_dout_5;
  reg        [16:0]   _zz_io_dout_6;
  reg        [16:0]   _zz_io_dout_7;
  reg        [16:0]   _zz_io_dout_8;
  reg        [16:0]   _zz_io_dout_9;
  reg        [25:0]   _zz_io_dout_10;
  reg        [25:0]   _zz_io_dout_11;
  reg        [16:0]   _zz_io_dout_12;
  reg        [16:0]   _zz_io_dout_13;
  reg        [16:0]   _zz_io_dout_14;
  reg        [0:0]    _zz_io_dout_15;
  reg        [43:0]   _zz_io_dout_16;
  reg        [8:0]    _zz_io_dout_17;
  reg        [8:0]    _zz_io_dout_18;
  reg        [8:0]    _zz_io_dout_19;
  reg        [8:0]    _zz_io_dout_20;
  reg        [8:0]    _zz_io_dout_21;
  reg        [8:0]    _zz_io_dout_22;
  reg        [25:0]   _zz_io_dout_23;
  reg        [25:0]   _zz_io_dout_24;
  reg        [16:0]   _zz_io_dout_25;
  reg        [16:0]   _zz_io_dout_26;
  reg        [16:0]   _zz_io_dout_27;
  reg        [0:0]    _zz_io_dout_28;
  reg        [43:0]   _zz_io_dout_29;
  reg        [7:0]    _zz_io_dout_30;
  reg        [7:0]    _zz_io_dout_31;
  reg        [7:0]    _zz_io_dout_32;
  reg        [7:0]    _zz_io_dout_33;
  reg        [7:0]    _zz_io_dout_34;
  reg        [25:0]   _zz_io_dout_35;
  reg        [25:0]   _zz_io_dout_36;
  reg        [16:0]   _zz_io_dout_37;
  reg        [16:0]   _zz_io_dout_38;
  reg        [0:0]    _zz_io_dout_39;
  reg        [43:0]   _zz_io_dout_40;
  reg        [8:0]    _zz_io_dout_41;
  reg        [8:0]    _zz_io_dout_42;
  reg        [8:0]    _zz_io_dout_43;
  reg        [8:0]    _zz_io_dout_44;
  reg        [25:0]   _zz_io_dout_45;
  reg        [25:0]   _zz_io_dout_46;
  reg        [16:0]   _zz_io_dout_47;
  reg        [16:0]   _zz_io_dout_48;
  reg        [0:0]    _zz_io_dout_49;
  reg        [43:0]   _zz_io_dout_50;
  reg        [7:0]    _zz_io_dout_51;
  reg        [7:0]    _zz_io_dout_52;
  reg        [7:0]    _zz_io_dout_53;
  reg        [25:0]   _zz_io_dout_54;
  reg        [25:0]   _zz_io_dout_55;
  reg        [16:0]   _zz_io_dout_56;
  reg        [0:0]    _zz_io_dout_57;
  reg        [36:0]   _zz_io_dout_58;
  reg        [8:0]    _zz_io_dout_59;
  reg        [8:0]    _zz_io_dout_60;
  reg        [25:0]   _zz_io_dout_61;
  reg        [16:0]   _zz_io_dout_62;
  reg        [0:0]    _zz_io_dout_63;
  reg        [43:0]   _zz_io_dout_64;
  reg        [16:0]   _zz_io_dout_65;
  reg        [25:0]   _zz_io_dout_66;
  reg        [0:0]    _zz_io_dout_67;
  reg        [26:0]   _zz_io_dout_68;

  assign _zz__zz_io_dout_16 = (_zz_io_dout_10 * _zz_io_dout_13);
  assign _zz__zz_io_dout_16_2 = {1'b0,_zz_io_dout_2[42 : 17]};
  assign _zz__zz_io_dout_16_1 = {17'd0, _zz__zz_io_dout_16_2};
  assign _zz__zz_io_dout_29 = (_zz_io_dout_24 * _zz_io_dout_25);
  assign _zz__zz_io_dout_29_2 = {1'b0,_zz_io_dout_16[43 : 9]};
  assign _zz__zz_io_dout_29_1 = {8'd0, _zz__zz_io_dout_29_2};
  assign _zz__zz_io_dout_40 = (_zz_io_dout_35 * _zz_io_dout_38);
  assign _zz__zz_io_dout_40_2 = {1'b0,_zz_io_dout_29[43 : 8]};
  assign _zz__zz_io_dout_40_1 = {7'd0, _zz__zz_io_dout_40_2};
  assign _zz__zz_io_dout_50 = (_zz_io_dout_46 * _zz_io_dout_47);
  assign _zz__zz_io_dout_50_2 = {1'b0,_zz_io_dout_40[43 : 9]};
  assign _zz__zz_io_dout_50_1 = {8'd0, _zz__zz_io_dout_50_2};
  assign _zz__zz_io_dout_58_1 = {1'b0,_zz__zz_io_dout_58_2};
  assign _zz__zz_io_dout_58 = {9'd0, _zz__zz_io_dout_58_1};
  assign _zz__zz_io_dout_58_2 = (_zz_io_dout_54 * _zz_io_dout_57);
  assign _zz__zz_io_dout_64 = (_zz_io_dout_61 * _zz_io_dout_62);
  assign _zz__zz_io_dout_64_2 = {1'b0,_zz_io_dout_58[36 : 9]};
  assign _zz__zz_io_dout_64_1 = {15'd0, _zz__zz_io_dout_64_2};
  assign _zz__zz_io_dout_68 = (_zz_io_dout_66 * _zz_io_dout_67);
  assign _zz_io_dout_69 = {{{{{{{_zz_io_dout_68,_zz_io_dout_65},_zz_io_dout_60},_zz_io_dout_53},_zz_io_dout_44},_zz_io_dout_34},_zz_io_dout_22},_zz_io_dout_9};
  assign _zz_io_dout = io_in0[25 : 0];
  assign _zz_io_dout_1 = io_in1[16 : 0];
  assign io_dout = _zz_io_dout_69[103 : 53];
  always @(posedge clk) begin
    _zz_io_dout_2 <= (_zz_io_dout * _zz_io_dout_1);
    _zz_io_dout_3 <= _zz_io_dout_2[16 : 0];
    _zz_io_dout_4 <= _zz_io_dout_3;
    _zz_io_dout_5 <= _zz_io_dout_4;
    _zz_io_dout_6 <= _zz_io_dout_5;
    _zz_io_dout_7 <= _zz_io_dout_6;
    _zz_io_dout_8 <= _zz_io_dout_7;
    _zz_io_dout_9 <= _zz_io_dout_8;
    _zz_io_dout_10 <= _zz_io_dout;
    _zz_io_dout_11 <= io_in0[51 : 26];
    _zz_io_dout_12 <= _zz_io_dout_1;
    _zz_io_dout_13 <= io_in1[33 : 17];
    _zz_io_dout_14 <= io_in1[50 : 34];
    _zz_io_dout_15 <= io_in1[51 : 51];
    _zz_io_dout_16 <= ({1'b0,_zz__zz_io_dout_16} + _zz__zz_io_dout_16_1);
    _zz_io_dout_17 <= _zz_io_dout_16[8 : 0];
    _zz_io_dout_18 <= _zz_io_dout_17;
    _zz_io_dout_19 <= _zz_io_dout_18;
    _zz_io_dout_20 <= _zz_io_dout_19;
    _zz_io_dout_21 <= _zz_io_dout_20;
    _zz_io_dout_22 <= _zz_io_dout_21;
    _zz_io_dout_23 <= _zz_io_dout_10;
    _zz_io_dout_24 <= _zz_io_dout_11;
    _zz_io_dout_25 <= _zz_io_dout_12;
    _zz_io_dout_26 <= _zz_io_dout_13;
    _zz_io_dout_27 <= _zz_io_dout_14;
    _zz_io_dout_28 <= _zz_io_dout_15;
    _zz_io_dout_29 <= ({1'b0,_zz__zz_io_dout_29} + _zz__zz_io_dout_29_1);
    _zz_io_dout_30 <= _zz_io_dout_29[7 : 0];
    _zz_io_dout_31 <= _zz_io_dout_30;
    _zz_io_dout_32 <= _zz_io_dout_31;
    _zz_io_dout_33 <= _zz_io_dout_32;
    _zz_io_dout_34 <= _zz_io_dout_33;
    _zz_io_dout_35 <= _zz_io_dout_23;
    _zz_io_dout_36 <= _zz_io_dout_24;
    _zz_io_dout_37 <= _zz_io_dout_26;
    _zz_io_dout_38 <= _zz_io_dout_27;
    _zz_io_dout_39 <= _zz_io_dout_28;
    _zz_io_dout_40 <= ({1'b0,_zz__zz_io_dout_40} + _zz__zz_io_dout_40_1);
    _zz_io_dout_41 <= _zz_io_dout_40[8 : 0];
    _zz_io_dout_42 <= _zz_io_dout_41;
    _zz_io_dout_43 <= _zz_io_dout_42;
    _zz_io_dout_44 <= _zz_io_dout_43;
    _zz_io_dout_45 <= _zz_io_dout_35;
    _zz_io_dout_46 <= _zz_io_dout_36;
    _zz_io_dout_47 <= _zz_io_dout_37;
    _zz_io_dout_48 <= _zz_io_dout_38;
    _zz_io_dout_49 <= _zz_io_dout_39;
    _zz_io_dout_50 <= ({1'b0,_zz__zz_io_dout_50} + _zz__zz_io_dout_50_1);
    _zz_io_dout_51 <= _zz_io_dout_50[7 : 0];
    _zz_io_dout_52 <= _zz_io_dout_51;
    _zz_io_dout_53 <= _zz_io_dout_52;
    _zz_io_dout_54 <= _zz_io_dout_45;
    _zz_io_dout_55 <= _zz_io_dout_46;
    _zz_io_dout_56 <= _zz_io_dout_48;
    _zz_io_dout_57 <= _zz_io_dout_49;
    _zz_io_dout_58 <= (_zz__zz_io_dout_58 + {1'b0,_zz_io_dout_50[43 : 8]});
    _zz_io_dout_59 <= _zz_io_dout_58[8 : 0];
    _zz_io_dout_60 <= _zz_io_dout_59;
    _zz_io_dout_61 <= _zz_io_dout_55;
    _zz_io_dout_62 <= _zz_io_dout_56;
    _zz_io_dout_63 <= _zz_io_dout_57;
    _zz_io_dout_64 <= ({1'b0,_zz__zz_io_dout_64} + _zz__zz_io_dout_64_1);
    _zz_io_dout_65 <= _zz_io_dout_64[16 : 0];
    _zz_io_dout_66 <= _zz_io_dout_61;
    _zz_io_dout_67 <= _zz_io_dout_63;
    _zz_io_dout_68 <= (_zz__zz_io_dout_68 + _zz_io_dout_64[43 : 17]);
  end


endmodule
