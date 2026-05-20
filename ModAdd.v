// Generator : SpinalHDL v1.9.0    git head : 7d30dbacbd3aa1be42fb2a3d4da5675703aae2ae
// Component : ModAdd

`timescale 1ns/1ps

module ModAdd (
  input      [35:0]   io_din_in0,
  input      [35:0]   io_din_in1,
  input      [35:0]   io_din_q,
  output     [35:0]   io_dout_res,
  input               clk,
  input               reset
);

  wire       [36:0]   _zz_addRes;
  wire       [36:0]   _zz_addRes_1;
  wire       [36:0]   _zz_subRes;
  wire       [35:0]   _zz__zz_io_dout_res;
  wire       [35:0]   _zz__zz_io_dout_res_1;
  wire       [36:0]   addRes;
  wire       [36:0]   subRes;
  reg        [35:0]   _zz_io_dout_res;

  assign _zz_addRes = {1'd0, io_din_in0};
  assign _zz_addRes_1 = {1'd0, io_din_in1};
  assign _zz_subRes = {1'd0, io_din_q};
  assign _zz__zz_io_dout_res = addRes[35:0];
  assign _zz__zz_io_dout_res_1 = subRes[35:0];
  assign addRes = (_zz_addRes + _zz_addRes_1);
  assign subRes = (addRes - _zz_subRes);
  assign io_dout_res = _zz_io_dout_res;
  always @(posedge clk) begin
    _zz_io_dout_res <= (((! addRes[36]) && subRes[36]) ? _zz__zz_io_dout_res : _zz__zz_io_dout_res_1);
  end


endmodule
