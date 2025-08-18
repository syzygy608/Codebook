import java.io.*
import java.math.*
import kotlin.math.*
 
val br = BufferedReader(InputStreamReader(System.`in`))
val bw = BufferedWriter(OutputStreamWriter(System.`out`))
fun readLn() = br.readLine()!!
fun readInt() = readLn().trim().toInt()
fun readInts() = readLn().trim().split(" ").map { it.toInt() }.toMutableList()
fun write(x: Any) = bw.write(x.toString())
fun writeln(x: Any) = bw.write("$x\n")
fun flush() = bw.flush()
 
fun Assert(b: Boolean) = check(b)
 
data class Pair(val first: Int, val second: Int) : Comparable<Pair> {
    override fun compareTo(other: Pair) = when {
        first != other.first -> first - other.first
        else -> second - other.second
    }
}
 
fun Long.toBigInteger() = BigInteger.valueOf(this)
fun Int.toBigInteger() = toLong().toBigInteger()
const val MOD = 1_000_000_007L
 
fun main() {
    // 慎用 min, max
    flush()
}