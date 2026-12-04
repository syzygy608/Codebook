
// Syntax
val x = 1                       // read-only
var y = 2                       // mutable
val z = 1L * x * y
val p = x to y                  // Pair
val (u, v) = p
val (i, j, k) = Triple(1, 2, 3)
val mx = if (x > y) x else y
x.toLong(); x.toDouble(); x.toString()
'a'.code; 97.toChar(); '9' - '0'
var s: String? = null
s?.length ?: 0; s!!

// Bitwise
x and y; x or y; x xor y; x.inv()
x shl k; x shr k; x ushr k
x.countOneBits()
x.countLeadingZeroBits()
x.countTrailingZeroBits()

// Loop
for (i in 0 until n) {}
for (i in 1..n) {}
for (i in n - 1 downTo 0) {}
for (i in 0 until n step 2) {}
for ((i, x) in a.withIndex()) {}
repeat(n) { i -> }

// Array
val a = IntArray(n) { -1 }
val b = LongArray(n)
val vis = BooleanArray(n)
val dp = Array(n) { IntArray(m) }
val G = Array(n) { mutableListOf<Int>() }
a.fill(0); a.copyOf()
a.copyOfRange(l, r)              // [l,r)
a.contentEquals(b)               // same element type

// Function / Lambda / Class
fun f(x: Int, y: Int = 0) = x + y
fun Int.sq() = this * this
val sq = { x: Int -> x * x }
data class Node(val u: Int, val d: Long)