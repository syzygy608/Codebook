// cstring to int
sscanf(str, "%d", &num);

// transform a string to upper
transform(s.begin(), s.end(), s.begin(), toupper);
/* in algorithm */

lexicographical_compare(beg1, end1, beg2, end2);
/* return true if str 1 < 2 */

// count the leftmost bit
__builtin_clz();
__lg(); // same 
// count bits
__builtin_popcount(); // int
__builtin_popcountll(); // long long

// permutation
is_permutation(v1.begin(), v1.end(), v2.begin());
next_permutation(v1.begin(), v1.end());
prev_permutation(v1.begin(), v1.end());
is_sorted(v1.begin(), v1.end());

// nth element
nth_element(v.begin(), v.begin() + n, v.end());
// sort a container, 0 ~ n - 1 small
// n + 1 ~ x bigger than num[n] 

// show if a float is int
abs(a - round(a)) < eps;

// ceil, floor
ceil(); // go up
floor(); // go down

// fill and itoa
fill(vec.begin(), vec.end(), 1) // fill with 1
iota(vec.begin(), vec.end(), 0); // from 0 to n - 1
// in numeric