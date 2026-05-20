import spinal.core._
import spinal.lib.Delay
import spinal.core.sim._

import scala.math._

// 参考论文：FPGA-based Accelerators of Fully Pipelined Modular Multipliers for Homomorphic Encryption
class MulDSP(in0Width:Int, in1Width:Int, outWidht:Int, outType:String) extends Component {
  // outType: full / lower / upper
  val io = new Bundle{
    val in0 = in UInt(in0Width bits)
    val in1 = in UInt(in1Width bits)
    val dout = out UInt(outWidht bits)
  }
  // dsp48e2输入的位宽
  val dspWidth0 = 26 // 不能修改，只能为26
  val dspWidth1 = 17 // 不能修改，只能为17

  var latency = 0

  assert(in0Width > dspWidth0 && in1Width > dspWidth1) // 目前只支持该情况

  // ！！！最后一次加法前均使用 +^ 保留加法溢出位，即n+n输出n+1位;否则会丢失最高位导致结果错误
  if(in0Width <= 2 * dspWidth0 && in1Width <= 2 * dspWidth1){
    // 27~52 bits * 18~34bits 已验证
    println("slice:a1 * b1")
    latency = 4
    // stage0
    val a0 = io.in0(dspWidth0 - 1 downto 0)
    val a1 = io.in0(in0Width - 1 downto dspWidth0)
    val b0 = io.in1(dspWidth1 - 1 downto 0)
    val b1 = io.in1(in1Width - 1 downto dspWidth1)
    val a0b0 = RegNext(a0 * b0)
    val out0 = Delay(a0b0(17 - 1 downto 0), 3)
    val a0_s0 = RegNext(a0)
    val a1_s0 = RegNext(a1)
    val b0_s0 = RegNext(b0)
    val b1_s0 = RegNext(b1)

    // stage1
    val a0b1 = RegNext(a0_s0 * b1_s0 +^ a0b0(a0b0.getWidth - 1 downto 17))
    val out1 = Delay(a0b1(9 - 1 downto 0), 2)
    val a1_s1 = RegNext(a1_s0)
    val b0_s1 = RegNext(b0_s0)
    val b1_s1 = RegNext(b1_s0)

    // stage2
    val a1b0 = RegNext(a1_s1 * b0_s1 +^ a0b1(a0b1.getWidth - 1 downto 9))
    val out2 = Delay(a1b0(17 - 1 downto 0), 1)
    val a1_s2 = RegNext(a1_s1)
    val b1_s2 = RegNext(b1_s1)

    // stage3
    val a1b1 = RegNext(a1_s2 * b1_s2 + a1b0(a1b0.getWidth - 1 downto 17))
    val out3 = a1b1

    val res = (out3 ## out2 ## out1 ## out0).asUInt.resize(in0Width + in1Width)
    if (outType == "full") {
      io.dout := res
    } else if (outType == "upper") {
      io.dout := res((res.getWidth - 1) downto (res.getWidth - outWidht))
    } else if (outType == "lower") {
      io.dout := res(outWidht - 1 downto 0)
    }
  } else if(in0Width <= 2 * dspWidth0 && in1Width <= 3 * dspWidth1){
    // 27~52 bits * 35~51bits
    println("slice:a1 * b2")
    latency = 6
    // stage0
    val a0 = io.in0(dspWidth0 - 1 downto 0)
    val a1 = io.in0(in0Width - 1 downto dspWidth0)
    val b0 = io.in1(dspWidth1 - 1 downto 0)
    val b1 = io.in1(dspWidth1 * 2 - 1 downto dspWidth1)
    val b2 = io.in1(in1Width - 1 downto dspWidth1 * 2)
    val a0b0 = RegNext(a0 * b0)
    val out0 = Delay(a0b0(17 - 1 downto 0), 5)
    val a0_s0 = RegNext(a0)
    val a1_s0 = RegNext(a1)
    val b0_s0 = RegNext(b0)
    val b1_s0 = RegNext(b1)
    val b2_s0 = RegNext(b2)

    // stage1
    val a0b1 = RegNext(a0_s0 * b1_s0 +^ a0b0(a0b0.getWidth - 1 downto 17))
    val out1 = Delay(a0b1(9 - 1 downto 0), 4)
    val a0_s1 = RegNext(a0_s0)
    val a1_s1 = RegNext(a1_s0)
    val b0_s1 = RegNext(b0_s0)
    val b1_s1 = RegNext(b1_s0)
    val b2_s1 = RegNext(b2_s0)

    // stage2
    val a1b0 = RegNext(a1_s1 * b0_s1 +^ a0b1(a0b1.getWidth - 1 downto 9))
    val out2 = Delay(a1b0(8 - 1 downto 0), 3)
    val a0_s2 = RegNext(a0_s1)
    val a1_s2 = RegNext(a1_s1)
    val b1_s2 = RegNext(b1_s1)
    val b2_s2 = RegNext(b2_s1)


    // stage3
    val a0b2 = RegNext(a0_s2 * b2_s2 +^ a1b0(a1b0.getWidth - 1 downto 8))
    val out3 = Delay(a0b2(9 - 1 downto 0), 2)
    val a1_s3 = RegNext(a1_s2)
    val b1_s3 = RegNext(b1_s2)
    val b2_s3 = RegNext(b2_s2)


    // stage4
    val a1b1 = RegNext(a1_s3 * b1_s3 +^ a0b2(a0b2.getWidth - 1 downto 9))
    val out4 = Delay(a1b1(17 - 1 downto 0), 1)
    val a1_s4 = RegNext(a1_s3)
    val b2_s4 = RegNext(b2_s3)


    // stage5
    val a1b2 = RegNext(a1_s4 * b2_s4 + a1b1(a1b1.getWidth - 1 downto 17))
    val out5 = a1b2


    val res = (out5 ## out4 ## out3 ## out2 ## out1 ## out0).asUInt.resize(in0Width + in1Width)
    if (outType == "full") {
      io.dout := res
    } else if (outType == "upper") {
      io.dout := res((res.getWidth - 1) downto (res.getWidth - outWidht))
    } else if (outType == "lower") {
      io.dout := res(outWidht - 1 downto 0)
    }

  } else if(in0Width <= 2 * dspWidth0 && in1Width <= 4 * dspWidth1){
    // 27~52 bits * 52~68bits 已验证
    println("slice:a1 * b3")
    latency = 8
    // stage0
    val a0 = io.in0(dspWidth0 - 1 downto 0)
    val a1 = io.in0(in0Width - 1 downto dspWidth0)
    val b0 = io.in1(dspWidth1 - 1 downto 0)
    val b1 = io.in1(dspWidth1 * 2 - 1 downto dspWidth1)
    val b2 = io.in1(dspWidth1 * 3 - 1 downto dspWidth1 * 2)
    val b3 = io.in1(in1Width - 1 downto dspWidth1 * 3)
    val a0b0 = RegNext(a0 * b0)
    val out0 = Delay(a0b0(17 - 1 downto 0), 7)
    val a0_s0 = RegNext(a0)
    val a1_s0 = RegNext(a1)
    val b0_s0 = RegNext(b0)
    val b1_s0 = RegNext(b1)
    val b2_s0 = RegNext(b2)
    val b3_s0 = RegNext(b3)

    // stage1
    val a0b1 = RegNext(a0_s0 * b1_s0 +^ a0b0(a0b0.getWidth - 1 downto 17))
    val out1 = Delay(a0b1(9 - 1 downto 0), 6)
    val a0_s1 = RegNext(a0_s0)
    val a1_s1 = RegNext(a1_s0)
    val b0_s1 = RegNext(b0_s0)
    val b1_s1 = RegNext(b1_s0)
    val b2_s1 = RegNext(b2_s0)
    val b3_s1 = RegNext(b3_s0)

    // stage2
    val a1b0 = RegNext(a1_s1 * b0_s1 +^ a0b1(a0b1.getWidth - 1 downto 9))
    val out2 = Delay(a1b0(8 - 1 downto 0), 5)
    val a0_s2 = RegNext(a0_s1)
    val a1_s2 = RegNext(a1_s1)
    val b1_s2 = RegNext(b1_s1)
    val b2_s2 = RegNext(b2_s1)
    val b3_s2 = RegNext(b3_s1)

    // stage3
    val a0b2 = RegNext(a0_s2 * b2_s2 +^ a1b0(a1b0.getWidth - 1 downto 8))
    val out3 = Delay(a0b2(9 - 1 downto 0), 4)
    val a0_s3 = RegNext(a0_s2)
    val a1_s3 = RegNext(a1_s2)
    val b1_s3 = RegNext(b1_s2)
    val b2_s3 = RegNext(b2_s2)
    val b3_s3 = RegNext(b3_s2)

    // stage4
    val a1b1 = RegNext(a1_s3 * b1_s3 +^ a0b2(a0b2.getWidth - 1 downto 9))
    val out4 = Delay(a1b1(8 - 1 downto 0), 3)
    val a0_s4 = RegNext(a0_s3)
    val a1_s4 = RegNext(a1_s3)
    val b2_s4 = RegNext(b2_s3)
    val b3_s4 = RegNext(b3_s3)

    // stage5
    val a0b3 = RegNext(a0_s4 * b3_s4 +^ a1b1(a1b1.getWidth - 1 downto 8))
    val out5 = Delay(a0b3(9 - 1 downto 0), 2)
    val a1_s5 = RegNext(a1_s4)
    val b2_s5 = RegNext(b2_s4)
    val b3_s5 = RegNext(b3_s4)

    // stage6
    val a1b2 = RegNext(a1_s5 * b2_s5 +^ a0b3(a0b3.getWidth - 1 downto 9))
    val out6 = Delay(a1b2(17 - 1 downto 0), 1)
    val a1_s6 = RegNext(a1_s5)
    val b3_s6 = RegNext(b3_s5)

    // stage7
    val a1b3 = RegNext(a1_s6 * b3_s6 + a1b2(a1b2.getWidth - 1 downto 17))
    val out7 = a1b3

    val res = (out7 ## out6 ## out5 ## out4 ## out3 ## out2 ## out1 ## out0).asUInt.resize(in0Width + in1Width)
    if (outType == "full") {
      io.dout := res
    } else if (outType == "upper") {
      io.dout := res((res.getWidth - 1) downto (res.getWidth - outWidht))
    } else if (outType == "lower") {
      io.dout := res(outWidht - 1 downto 0)
    }

  } else if (in0Width <= 3 * dspWidth0 && in1Width <= 3 * dspWidth1) {
    // 53~78 bits * 35~51bits 已验证
    println("slice:a3 * b3")
    latency = 9
    // stage0
    val a0 = io.in0(dspWidth0 - 1 downto 0)
    val a1 = io.in0(dspWidth0 * 2 - 1 downto dspWidth0)
    val a2 = io.in0(in0Width - 1 downto dspWidth0 * 2)
    val b0 = io.in1(dspWidth1 - 1 downto 0)
    val b1 = io.in1(dspWidth1 * 2 - 1 downto dspWidth1)
    val b2 = io.in1(in1Width - 1 downto dspWidth1 * 2)
    val a0b0 = RegNext(a0 * b0)
    val out0 = Delay(a0b0(17 - 1 downto 0), 8)
    val a0_s0 = RegNext(a0)
    val a1_s0 = RegNext(a1)
    val a2_s0 = RegNext(a2)
    val b0_s0 = RegNext(b0)
    val b1_s0 = RegNext(b1)
    val b2_s0 = RegNext(b2)

    // stage1
    val a0b1 = RegNext(a0_s0 * b1_s0 +^ a0b0(a0b0.getWidth - 1 downto dspWidth1))
    val out1 = Delay(a0b1(9 - 1 downto 0), 7)
    val a0_s1 = RegNext(a0_s0)
    val a1_s1 = RegNext(a1_s0)
    val a2_s1 = RegNext(a2_s0)
    val b0_s1 = RegNext(b0_s0)
    val b1_s1 = RegNext(b1_s0)
    val b2_s1 = RegNext(b2_s0)

    // stage2
    val a1b0 = RegNext(a1_s1 * b0_s1 +^ a0b1(a0b1.getWidth - 1 downto 9))
    val out2 = Delay(a1b0(8 - 1 downto 0), 6)
    val a0_s2 = RegNext(a0_s1)
    val a1_s2 = RegNext(a1_s1)
    val a2_s2 = RegNext(a2_s1)
    val b0_s2 = RegNext(b0_s1)
    val b1_s2 = RegNext(b1_s1)
    val b2_s2 = RegNext(b2_s1)

    // stage3
    val a0b2 = RegNext(a0_s2 * b2_s2 +^ a1b0(a1b0.getWidth - 1 downto 8))
    val out3 = Delay(a0b2(9 - 1 downto 0), 5)
    val a1_s3 = RegNext(a1_s2)
    val a2_s3 = RegNext(a2_s2)
    val b0_s3 = RegNext(b0_s2)
    val b1_s3 = RegNext(b1_s2)
    val b2_s3 = RegNext(b2_s2)

    // stage4
    val a1b1 = RegNext(a1_s3 * b1_s3 +^ a0b2(a0b2.getWidth - 1 downto 9))
    val out4 = Delay(a1b1(9 - 1 downto 0), 4)
    val a1_s4 = RegNext(a1_s3)
    val a2_s4 = RegNext(a2_s3)
    val b0_s4 = RegNext(b0_s3)
    val b1_s4 = RegNext(b1_s3)
    val b2_s4 = RegNext(b2_s3)

    // stage5
    val a2b0 = RegNext(a2_s4 * b0_s4 +^ a1b1(a1b1.getWidth - 1 downto 9))
    val out5 = Delay(a2b0(8 - 1 downto 0), 3)
    val a1_s5 = RegNext(a1_s4)
    val a2_s5 = RegNext(a2_s4)
    val b1_s5 = RegNext(b1_s4)
    val b2_s5 = RegNext(b2_s4)

    // stage6
    val a1b2 = RegNext(a1_s5 * b2_s5 +^ a2b0(a2b0.getWidth - 1 downto 8))
    val out6 = Delay(a1b2(9 - 1 downto 0), 2)
    val a2_s6 = RegNext(a2_s5)
    val b1_s6 = RegNext(b1_s5)
    val b2_s6 = RegNext(b2_s5)


    // stage7
    val a2b1 = RegNext(a2_s6 * b1_s6 +^ a1b2(a1b2.getWidth - 1 downto 9))
    val out7 = Delay(a2b1(17 - 1 downto 0), 1)
    val a2_s7 = RegNext(a2_s6)
    val b2_s7 = RegNext(b2_s6)


    // stage8
    val a2b2 = RegNext(a2_s7 * b2_s7 +^ a2b1(a2b1.getWidth - 1 downto 17))
    val out8 = a2b2

    val res = (out8 ## out7 ## out6 ## out5 ## out4 ## out3 ## out2 ## out1 ## out0).asUInt.resize(in0Width + in1Width)
    if (outType == "full") {
      io.dout := res
    } else if (outType == "upper") {
      io.dout := res((res.getWidth - 1) downto (res.getWidth - outWidht))
    } else if (outType == "lower") {
      io.dout := res(outWidht - 1 downto 0)
    }

  } else if (in0Width <= 3 * dspWidth0 && in1Width <= 4 * dspWidth1){
    // 53~78 bits * 52~68bits 已验证
    println("slice:a2 * b3")
    latency = 12
    // stage0
    val a0 = io.in0(dspWidth0 - 1 downto 0)
    val a1 = io.in0(dspWidth0 * 2 - 1 downto dspWidth0)
    val a2 = io.in0(in0Width - 1 downto dspWidth0 * 2)
    val b0 = io.in1(dspWidth1 - 1 downto 0)
    val b1 = io.in1(dspWidth1 * 2 - 1 downto dspWidth1)
    val b2 = io.in1(dspWidth1 * 3 - 1 downto dspWidth1 * 2)
    val b3 = io.in1(in1Width - 1 downto dspWidth1 * 3)
    val a0b0 = RegNext(a0 * b0)
    val out0 = Delay(a0b0(17 - 1 downto 0), 11)
    val a0_s0 = RegNext(a0)
    val a1_s0 = RegNext(a1)
    val a2_s0 = RegNext(a2)
    val b0_s0 = RegNext(b0)
    val b1_s0 = RegNext(b1)
    val b2_s0 = RegNext(b2)
    val b3_s0 = RegNext(b3)

    // stage1
    val a0b1 = RegNext(a0_s0 * b1_s0 +^ a0b0(a0b0.getWidth - 1 downto dspWidth1))
    val out1 = Delay(a0b1(9 - 1 downto 0), 10)
    val a0_s1 = RegNext(a0_s0)
    val a1_s1 = RegNext(a1_s0)
    val a2_s1 = RegNext(a2_s0)
    val b0_s1 = RegNext(b0_s0)
    val b1_s1 = RegNext(b1_s0)
    val b2_s1 = RegNext(b2_s0)
    val b3_s1 = RegNext(b3_s0)

    // stage2
    val a1b0 = RegNext(a1_s1 * b0_s1 +^ a0b1(a0b1.getWidth - 1 downto 9))
    val out2 = Delay(a1b0(8 - 1 downto 0), 9)
    val a0_s2 = RegNext(a0_s1)
    val a1_s2 = RegNext(a1_s1)
    val a2_s2 = RegNext(a2_s1)
    val b0_s2 = RegNext(b0_s1)
    val b1_s2 = RegNext(b1_s1)
    val b2_s2 = RegNext(b2_s1)
    val b3_s2 = RegNext(b3_s1)

    // stage3
    val a0b2 = RegNext(a0_s2 * b2_s2 +^ a1b0(a1b0.getWidth - 1 downto 8))
    val out3 = Delay(a0b2(9 - 1 downto 0), 8)
    val a0_s3 = RegNext(a0_s2)
    val a1_s3 = RegNext(a1_s2)
    val a2_s3 = RegNext(a2_s2)
    val b0_s3 = RegNext(b0_s2)
    val b1_s3 = RegNext(b1_s2)
    val b2_s3 = RegNext(b2_s2)
    val b3_s3 = RegNext(b3_s2)

    // stage4
    val a1b1 = RegNext(a1_s3 * b1_s3 +^ a0b2(a0b2.getWidth - 1 downto 9))
    val out4 = Delay(a1b1(8 - 1 downto 0), 7)
    val a0_s4 = RegNext(a0_s3)
    val a1_s4 = RegNext(a1_s3)
    val a2_s4 = RegNext(a2_s3)
    val b0_s4 = RegNext(b0_s3)
    val b1_s4 = RegNext(b1_s3)
    val b2_s4 = RegNext(b2_s3)
    val b3_s4 = RegNext(b3_s3)

    // stage5
    val a0b3 = RegNext(a0_s4 * b3_s4 +^ a1b1(a1b1.getWidth - 1 downto 8))
    val out5 = Delay(a0b3(1 - 1 downto 0), 6)
    val a1_s5 = RegNext(a1_s4)
    val a2_s5 = RegNext(a2_s4)
    val b0_s5 = RegNext(b0_s4)
    val b1_s5 = RegNext(b1_s4)
    val b2_s5 = RegNext(b2_s4)
    val b3_s5 = RegNext(b3_s4)

    // stage6
    val a2b0 = RegNext(a2_s5 * b0_s5 +^ a0b3(a0b3.getWidth - 1 downto 1))
    val out6 = Delay(a2b0(8 - 1 downto 0), 5)
    val a1_s6 = RegNext(a1_s5)
    val a2_s6 = RegNext(a2_s5)
    val b1_s6 = RegNext(b1_s5)
    val b2_s6 = RegNext(b2_s5)
    val b3_s6 = RegNext(b3_s5)

    // stage7
    val a1b2 = RegNext(a1_s6 * b2_s6 +^ a2b0(a2b0.getWidth - 1 downto 8))
    val out7 = Delay(a1b2(9 - 1 downto 0), 4)
    val a1_s7 = RegNext(a1_s6)
    val a2_s7 = RegNext(a2_s6)
    val b1_s7 = RegNext(b1_s6)
    val b2_s7 = RegNext(b2_s6)
    val b3_s7 = RegNext(b3_s6)

    // stage8
    val a2b1 = RegNext(a2_s7 * b1_s7 +^ a1b2(a1b2.getWidth - 1 downto 9))
    val out8 = Delay(a2b1(8 - 1 downto 0), 3)
    val a1_s8 = RegNext(a1_s7)
    val a2_s8 = RegNext(a2_s7)
    val b2_s8 = RegNext(b2_s7)
    val b3_s8 = RegNext(b3_s7)

    // stage9
    val a1b3 = RegNext(a1_s8 * b3_s8 +^ a2b1(a2b1.getWidth - 1 downto 8))
    val out9 = Delay(a1b3(9 - 1 downto 0), 2)
    val a2_s9 = RegNext(a2_s8)
    val b2_s9 = RegNext(b2_s8)
    val b3_s9 = RegNext(b3_s8)

    // stage10
    val a2b2 = RegNext(a2_s9 * b2_s9 +^ a1b3(a1b3.getWidth - 1 downto 9))
    val out10 = Delay(a2b2(17 - 1 downto 0), 1)
    val a2_s10 = RegNext(a2_s9)
    val b3_s10 = RegNext(b3_s9)

    // stage11
    val a2b3 = RegNext(a2_s10 * b3_s10 + a2b2(a2b2.getWidth - 1 downto 17))
    val out11 = a2b3

    val res = (out11 ## out10 ## out9 ## out8 ## out7 ## out6 ## out5 ## out4 ## out3 ## out2 ## out1 ## out0).asUInt.resize(in0Width + in1Width)
    if (outType == "full") {
      io.dout := res
    } else if (outType == "upper") {
      io.dout := res((res.getWidth - 1) downto (res.getWidth - outWidht))
    } else if (outType == "lower") {
      io.dout := res(outWidht - 1 downto 0)
    }
  }

}

object MulDSPGen {
  def main(args: Array[String]): Unit = {
    val config = SpinalConfig(
      targetDirectory = "/Users/rick/vivado/vivado-on-silicon-mac-main/rtl/", // 输出到vivado虚拟机的rtl目录
      netlistFileName = "MulDSP.v",
    )
    val width0 = 53
    val width1 = width0
    val outwidth = width0 + width1
    config.generateVerilog(new MulDSP(width0, width1, outwidth, "full"))

//    for (i <- 28 to 64){
//      val config = SpinalConfig(
//        targetDirectory = "/Users/rick/vivado/vivado-on-silicon-mac-main/vivado_project/pipemult", // 输出到vivado虚拟机的rtl目录
//        netlistFileName = "MulDSP_" + i.toString + ".v"
//      )
//      config.generateVerilog(new MulDSP(i, i, 2*i, "full"))
//    }

  }
}