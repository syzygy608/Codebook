// Collection
a.map { it * 2 }
a.filter { it > 0 }
a.count { it > 0 }
a.any { it > 0 }
a.all { it > 0 }
a.none { it > 0 }
a.find { it > 0 }                // null if absent
a.indexOfFirst { it > 0 }        // -1 if absent
a.minOrNull(); a.maxOrNull()
a.maxByOrNull { it % 3 }
a.sumOf { it.toLong() }
a.distinct(); a.reversed()
a.take(k); a.drop(k)
a.reduce { acc, x -> acc + x }
a.fold(0L) { acc, x -> acc + x }
a.scan(0L) { acc, x -> acc + x }
a.zip(b)
a.zipWithNext { x, y -> y - x }
a.groupBy { it % 2 }
a.groupingBy { it }.eachCount()
a.chunked(k); a.windowed(k)
a.flatten()

// String
s.substring(l, r)               // [l,r)
s.reversed(); s.indexOf('a')
s.toCharArray(); s.toIntOrNull()
s.split(" "); s.replace("a", "b")
val sb = StringBuilder()
sb.append(x).append('\n')

// Math
minOf(a, b); maxOf(a, b)
abs(x); sqrt(x.toDouble())
ceil(x); floor(x); round(x)
2.0.pow(10); Math.floorMod(x, m)

// BigInteger (m: BigInteger)
val a = "12345678901234567890".toBigInteger()
val b = 123L.toBigInteger()
a + b; a - b; a * b; a / b; a % b
a.pow(k); a.gcd(b)
a.modPow(b, m); a.modInverse(m)
a.isProbablePrime(50)
a.testBit(i); a.bitLength()
a.shiftLeft(i); a.shiftRight(i)

// BigDecimal
val a = "0.123456789".toBigDecimal()
a.divide(b, 30, RoundingMode.HALF_UP)