// Generator : SpinalHDL v1.9.0    git head : 7d30dbacbd3aa1be42fb2a3d4da5675703aae2ae
// Component : ModAdd

`timescale 1ns/1ps

module ModAdd (
  input      [31:0]   io_din_in0,
  input      [31:0]   io_din_in1,
  input      [31:0]   io_din_q,
  output     [31:0]   io_dout_res,
  input               clk,
  input               resetn
);

  wire       [32:0]   _zz_addRes;
  wire       [32:0]   _zz_addRes_1;
  wire       [32:0]   _zz_subRes;
  wire       [31:0]   _zz_io_dout_res;
  wire       [31:0]   _zz_io_dout_res_1;
  wire       [32:0]   addRes;
  wire       [32:0]   subRes;

  assign _zz_addRes = {1'd0, io_din_in0};
  assign _zz_addRes_1 = {1'd0, io_din_in1};
  assign _zz_subRes = {1'd0, io_din_q};
  assign _zz_io_dout_res = addRes[31:0];
  assign _zz_io_dout_res_1 = subRes[31:0];
  assign addRes = (_zz_addRes + _zz_addRes_1);
  assign subRes = (addRes - _zz_subRes);
  assign io_dout_res = (((! addRes[32]) && subRes[32]) ? _zz_io_dout_res : _zz_io_dout_res_1);

endmodule
