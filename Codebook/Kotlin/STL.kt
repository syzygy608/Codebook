// Vector
val v = mutableListOf<Int>()
v.add(x); v.add(i, x)
v.removeAt(i); v.remove(x)
v.first(); v.last(); v.size
v.removeAt(v.lastIndex)

// Stack / Queue / Deque
val q = java.util.ArrayDeque<Int>()
q.addFirst(x); q.addLast(x)
q.removeFirst(); q.removeLast()
q.peekFirst(); q.peekLast()

// Priority Queue
val pq = PriorityQueue<Int>()   // min heap
val mx = PriorityQueue<Int>(reverseOrder())
val hp = PriorityQueue<Pair<Int, Int>>(
    compareBy({ it.first }, { it.second }))
pq.add(x); pq.peek(); pq.poll()

// HashSet / HashMap
val hs = HashSet<Int>()
val hm = HashMap<Int, Int>()
hs.add(x); hs.remove(x); x in hs
hm[x] = (hm[x] ?: 0) + 1
hm.getOrPut(x) { 0 }
hm.getOrDefault(x, 0)
for ((k, v) in hm) {}

// TreeSet
val s = TreeSet<Int>()
s.add(x); s.remove(x)
s.first(); s.last()
s.ceiling(x)                    // >= x
s.higher(x)                     // >  x
s.floor(x)                      // <= x
s.lower(x)                      // <  x
s.pollFirst(); s.pollLast()

// TreeMap
val mp = TreeMap<Int, Int>()
mp.firstKey(); mp.lastKey()
mp.ceilingKey(x); mp.higherKey(x)
mp.floorKey(x); mp.lowerKey(x)

// Sort / Binary Search
a.sort(); a.sortDescending()
v.sortBy { it.first }
v.sortWith(compareBy<Pair<Int, Int>> { it.first }
    .thenByDescending { it.second })
a.binarySearch(x)               // sorted
// Not found: -insertionPoint - 1