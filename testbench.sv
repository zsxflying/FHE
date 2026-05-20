`timescale 1ns/1ps

module tb_BarrettReduce;

  // =====================================
  // Interface
  // =====================================
  reg  [77:0] io_din;
  reg  [35:0] io_q;
  reg  [43:0] io_mu;
  wire [35:0] io_dout;
  reg clk;
  reg reset;

  localparam LATENCY = 13;

  // =====================================
  // DUT
  // =====================================
  BarrettReduce dut (
    .io_din(io_din),
    .io_q(io_q),
    .io_mu(io_mu),
    .io_dout(io_dout),
    .clk(clk),
    .reset(reset)
  );

  // =====================================
  // Clock
  // =====================================
  initial clk = 0;
  always #5 clk = ~clk;

  // =====================================
  // Golden Model
  // =====================================
  function automatic [35:0] golden;
    input [77:0] a;
    input [35:0] q;
    begin
      golden = a % q;
    end
  endfunction

  // =====================================
  // 13-cycle Golden Pipeline
  // =====================================
  reg [35:0] golden_pipe [0:LATENCY-1];
  integer i;

  always @(posedge clk) begin
    if (reset) begin
      for (i=0; i<LATENCY; i=i+1)
        golden_pipe[i] <= 0;
    end else begin
      golden_pipe[0] <= golden(io_din, io_q);
      for (i=1; i<LATENCY; i=i+1)
        golden_pipe[i] <= golden_pipe[i-1];
    end
  end

  // =====================================
  // Checker
  // =====================================
  always @(posedge clk) begin
    if (!reset) begin
      #1;
      if (io_dout !== golden_pipe[LATENCY-1]) begin
        $display("ERROR @%t din=%h dout=%h expected=%h",
                  $time, io_din,
                  io_dout,
                  golden_pipe[LATENCY-1]);
      end
      else begin
        $display("PASS  @%t dout=%h",
                  $time,
                  io_dout);
      end
    end
  end

  // =====================================
  // Apply helper
  // =====================================
  task apply(input [77:0] din);
    begin
      @(negedge clk);
      io_din = din;
    end
  endtask

  // =====================================
  // Test Sequence
  // =====================================
  initial begin

    // 初始化
    reset = 1;
    io_din = 0;

    // 固定模数
    io_q = 36'hFFFFFFFFF;

    // ✅ μ 查表值（预计算）
    io_mu = 44'h8000000080;

    #30;
    reset = 0;

    $display("==== Test Around 2^72 ====");

    apply((79'd1 << 72) - 1);
    apply((79'd1 << 72));
    apply((79'd1 << 72) + 1);

    $display("==== Test Around 2^78 ====");

    apply((79'd1 << 78) - 1);
    apply((79'd1 << 78) - 2);
    apply((79'd1 << 78) - 16);
    apply((79'd1 << 78) - 1024);

    // 冲刷流水线
    repeat(20) @(negedge clk);

    $display("==== Test Finished ====");
    $finish;
  end

endmodule