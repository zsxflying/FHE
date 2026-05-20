// Generator : SpinalHDL v1.9.0    git head : 7d30dbacbd3aa1be42fb2a3d4da5675703aae2ae
// Component : Mul0

`timescale 1ns/1ps

module Mul0 (
  input      [31:0]   io_din0,
  input      [32:0]   io_din1,
  output     [64:0]   io_dout
);


  assign io_dout = (io_din0 * io_din1);

endmodule
