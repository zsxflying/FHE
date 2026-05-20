import spinal.core.sim._

object ModAddTest extends App{

  Config.sim.compile(new ModAdd(32)).doSim{ dut=>
    dut.clockDomain.forkStimulus(10)
    dut.clockDomain.waitSampling()
    dut.io.din.in0 #= 2
    dut.io.din.in1 #= 7
    dut.io.din.q #= 7
    dut.clockDomain.waitSampling()
    println(dut.io.dout.res.toBigInt)
  }
}
