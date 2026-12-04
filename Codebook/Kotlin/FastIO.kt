import java.util.*
import java.math.*
import kotlin.math.*

private val br = System.`in`.bufferedReader()
private val out = System.out.bufferedWriter()
private var st = StringTokenizer("")

fun ns(): String {
    while (!st.hasMoreTokens())
        st = StringTokenizer(br.readLine()!!)
    return st.nextToken()
}
fun ni() = ns().toInt()
fun nl() = ns().toLong()
fun nd() = ns().toDouble()

fun solve() {
    val n = ni()
    val a = IntArray(n) { ni() }
    out.write("${a.joinToString(" ")}\n")
}

fun main() {
    repeat(ni()) { solve() }
    out.flush()
}