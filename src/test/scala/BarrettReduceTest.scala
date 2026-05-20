import spinal.core._
import spinal.core.sim._
import scala.util.Random
import BigInt.probablePrime
import scala.math._

object BarrettReduceTest {
  def main(args: Array[String]): Unit = {
    val dataWidth = 32
    val lowerWidth = 28
    val upperWidth = dataWidth
    val lazyWidth = 3
    val dinWidth = dataWidth * 2 + lazyWidth
    Config.sim.compile(new BarrettReduce(dataWidth,lowerWidth,upperWidth, lazyWidth)).doSim { dut =>
      dut.clockDomain.forkStimulus(10)
      dut.clockDomain.waitSampling()
      val din = (BigInt(1) << 59) + 4232539
      val q = (BigInt(1) << 30) + 3243243
      val mu = (BigInt(1) << (dinWidth + 1)) / q
      dut.io.din #= din
      dut.io.q #= q
      dut.io.mu #= mu

      for (i <- 0 to 24) {

        dut.clockDomain.waitSampling()
        if (i > 7) {
          println(dut.io.dout.toBigInt, din % q)
        }
      }

    }


  }
}

