// Generator : SpinalHDL v1.9.0    git head : 7d30dbacbd3aa1be42fb2a3d4da5675703aae2ae
// Component : MacUnit

`timescale 1ns/1ps

module MacUnit (
  input      [35:0]   io_a,
  input      [35:0]   io_b,
  input               io_mode,
  input               io_reset,
  output     [77:0]   io_r,
  input               clk,
  input               reset
);

  wire       [71:0]   mul_io_dout;
  wire       [77:0]   _zz_accNext;
  wire       [77:0]   _zz_io_r;
  reg        [77:0]   accReg;
  wire       [77:0]   accNext;
  reg                 io_reset_delay_1;
  reg                 io_reset_delay_2;
  reg                 io_reset_delay_3;
  reg                 io_reset_delay_4;
  reg                 io_reset_delay_5;
  reg                 resett;

  assign _zz_accNext = {6'd0, mul_io_dout};
  assign _zz_io_r = {6'd0, mul_io_dout};
  MulDSP mul (
    .io_in0  (io_a[35:0]       ), //i
    .io_in1  (io_b[35:0]       ), //i
    .io_dout (mul_io_dout[71:0]), //o
    .clk     (clk              ), //i
    .reset   (reset            )  //i
  );
  assign accNext = (accReg + _zz_accNext);
  assign io_r = (io_mode ? accReg : _zz_io_r);
  always @(posedge clk or posedge reset) begin
    if(reset) begin
      accReg <= 78'h00000000000000000000;
    end else begin
      if(resett) begin
        accReg <= 78'h00000000000000000000;
      end else begin
        if(io_mode) begin
          accReg <= accNext;
        end
      end
    end
  end

  always @(posedge clk) begin
    io_reset_delay_1 <= io_reset;
    io_reset_delay_2 <= io_reset_delay_1;
    io_reset_delay_3 <= io_reset_delay_2;
    io_reset_delay_4 <= io_reset_delay_3;
    io_reset_delay_5 <= io_reset_delay_4;
    resett <= io_reset_delay_5;
  end


endmodule

module MulDSP (
  input      [35:0]   io_in0,
  input      [35:0]   io_in1,
  output     [71:0]   io_dout,
  input               clk,
  input               reset
);

  wire       [42:0]   _zz__zz_io_dout_13;
  wire       [43:0]   _zz__zz_io_dout_13_1;
  wire       [26:0]   _zz__zz_io_dout_13_2;
  wire       [35:0]   _zz__zz_io_dout_23;
  wire       [27:0]   _zz__zz_io_dout_23_1;
  wire       [26:0]   _zz__zz_io_dout_23_2;
  wire       [27:0]   _zz__zz_io_dout_31;
  wire       [26:0]   _zz__zz_io_dout_37;
  wire       [27:0]   _zz__zz_io_dout_37_1;
  wire       [20:0]   _zz__zz_io_dout_37_2;
  wire       [11:0]   _zz__zz_io_dout_41;
  wire       [11:0]   _zz__zz_io_dout_41_1;
  wire       [10:0]   _zz__zz_io_dout_41_2;
  wire       [71:0]   _zz_io_dout_42;
  wire       [25:0]   _zz_io_dout;
  wire       [16:0]   _zz_io_dout_1;
  reg        [42:0]   _zz_io_dout_2;
  reg        [16:0]   _zz_io_dout_3;
  reg        [16:0]   _zz_io_dout_4;
  reg        [16:0]   _zz_io_dout_5;
  reg        [16:0]   _zz_io_dout_6;
  reg        [16:0]   _zz_io_dout_7;
  reg        [25:0]   _zz_io_dout_8;
  reg        [9:0]    _zz_io_dout_9;
  reg        [16:0]   _zz_io_dout_10;
  reg        [16:0]   _zz_io_dout_11;
  reg        [1:0]    _zz_io_dout_12;
  reg        [43:0]   _zz_io_dout_13;
  reg        [8:0]    _zz_io_dout_14;
  reg        [8:0]    _zz_io_dout_15;
  reg        [8:0]    _zz_io_dout_16;
  reg        [8:0]    _zz_io_dout_17;
  reg        [25:0]   _zz_io_dout_18;
  reg        [9:0]    _zz_io_dout_19;
  reg        [16:0]   _zz_io_dout_20;
  reg        [16:0]   _zz_io_dout_21;
  reg        [1:0]    _zz_io_dout_22;
  reg        [35:0]   _zz_io_dout_23;
  reg        [7:0]    _zz_io_dout_24;
  reg        [7:0]    _zz_io_dout_25;
  reg        [7:0]    _zz_io_dout_26;
  reg        [25:0]   _zz_io_dout_27;
  reg        [9:0]    _zz_io_dout_28;
  reg        [16:0]   _zz_io_dout_29;
  reg        [1:0]    _zz_io_dout_30;
  reg        [28:0]   _zz_io_dout_31;
  reg        [8:0]    _zz_io_dout_32;
  reg        [8:0]    _zz_io_dout_33;
  reg        [9:0]    _zz_io_dout_34;
  reg        [16:0]   _zz_io_dout_35;
  reg        [1:0]    _zz_io_dout_36;
  reg        [27:0]   _zz_io_dout_37;
  reg        [16:0]   _zz_io_dout_38;
  reg        [9:0]    _zz_io_dout_39;
  reg        [1:0]    _zz_io_dout_40;
  reg        [11:0]   _zz_io_dout_41;

  assign _zz__zz_io_dout_13 = (_zz_io_dout_8 * _zz_io_dout_11);
  assign _zz__zz_io_dout_13_2 = {1'b0,_zz_io_dout_2[42 : 17]};
  assign _zz__zz_io_dout_13_1 = {17'd0, _zz__zz_io_dout_13_2};
  assign _zz__zz_io_dout_23_1 = {1'b0,_zz__zz_io_dout_23_2};
  assign _zz__zz_io_dout_23 = {8'd0, _zz__zz_io_dout_23_1};
  assign _zz__zz_io_dout_23_2 = (_zz_io_dout_19 * _zz_io_dout_20);
  assign _zz__zz_io_dout_31 = (_zz_io_dout_27 * _zz_io_dout_30);
  assign _zz__zz_io_dout_37 = (_zz_io_dout_34 * _zz_io_dout_35);
  assign _zz__zz_io_dout_37_2 = {1'b0,_zz_io_dout_31[28 : 9]};
  assign _zz__zz_io_dout_37_1 = {7'd0, _zz__zz_io_dout_37_2};
  assign _zz__zz_io_dout_41 = (_zz_io_dout_39 * _zz_io_dout_40);
  assign _zz__zz_io_dout_41_2 = _zz_io_dout_37[27 : 17];
  assign _zz__zz_io_dout_41_1 = {1'd0, _zz__zz_io_dout_41_2};
  assign _zz_io_dout_42 = {{{{{_zz_io_dout_41,_zz_io_dout_38},_zz_io_dout_33},_zz_io_dout_26},_zz_io_dout_17},_zz_io_dout_7};
  assign _zz_io_dout = io_in0[25 : 0];
  assign _zz_io_dout_1 = io_in1[16 : 0];
  assign io_dout = _zz_io_dout_42;
  always @(posedge clk) begin
    _zz_io_dout_2 <= (_zz_io_dout * _zz_io_dout_1);
    _zz_io_dout_3 <= _zz_io_dout_2[16 : 0];
    _zz_io_dout_4 <= _zz_io_dout_3;
    _zz_io_dout_5 <= _zz_io_dout_4;
    _zz_io_dout_6 <= _zz_io_dout_5;
    _zz_io_dout_7 <= _zz_io_dout_6;
    _zz_io_dout_8 <= _zz_io_dout;
    _zz_io_dout_9 <= io_in0[35 : 26];
    _zz_io_dout_10 <= _zz_io_dout_1;
    _zz_io_dout_11 <= io_in1[33 : 17];
    _zz_io_dout_12 <= io_in1[35 : 34];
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
    _zz_io_dout_23 <= (_zz__zz_io_dout_23 + {1'b0,_zz_io_dout_13[43 : 9]});
    _zz_io_dout_24 <= _zz_io_dout_23[7 : 0];
    _zz_io_dout_25 <= _zz_io_dout_24;
    _zz_io_dout_26 <= _zz_io_dout_25;
    _zz_io_dout_27 <= _zz_io_dout_18;
    _zz_io_dout_28 <= _zz_io_dout_19;
    _zz_io_dout_29 <= _zz_io_dout_21;
    _zz_io_dout_30 <= _zz_io_dout_22;
    _zz_io_dout_31 <= ({1'b0,_zz__zz_io_dout_31} + {1'b0,_zz_io_dout_23[35 : 8]});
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
