import spinal.core.sim._
import scala.math._
import spinal.core._

object MulDspTest extends App{
  val width0 = 60
  val width1 = 46
  Config.sim.compile(new MulDSP(width0,width1,width0 + width1,"full")).doSim{ dut=>
    dut.clockDomain.forkStimulus(10)
    dut.clockDomain.waitSampling()
    val din0 = (BigInt(1) << width0) - 1 - 234399
    val din1 = (BigInt(1) << width1) - 1 - 23308
    dut.io.in0 #= din0
    dut.io.in1 #= din1
    val res = din0 * din1
    println(res.toString(2))

    for (i <- 0 to 14){

      dut.clockDomain.waitSampling()
      if(i > 7){
        println(dut.io.dout.toBigInt.toString(2),dut.io.dout.toBigInt==res)
      }
    }

  }
}