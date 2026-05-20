
object Tools {
  def log2(input:Int) = Math.log(input) / Math.log(2)
  def isPowerOfTwo(input:Int) = input > 0 && Math.log(input) / Math.log(2) % 1 == 0
}
