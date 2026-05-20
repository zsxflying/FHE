import spinal.core.sim._

object AutomorphismTest extends App{

    val test = Array.range(1,2049) // [0,15]
    println(test.mkString(","))
    val res = indexPermutation(test, 3)
    println(res.mkString(","))

  // newIdx = (oldIdx * k) mod N
  def indexPermutation (input:Array[Int], k:Int) = {
    val inputLength = input.length
    val n = Tools.log2(inputLength) // n = log N
    assert(n == Math.floor(n),"array length is not 2^n")
    val output = Array.fill(inputLength)(0)
    for (i <- 0 until input.length) {
      val idx = (i * k) % inputLength
      output(idx) = input(i)
    }
    output
  }

}
