// count the leftmost bit
bits - __builtin_clz(); // or __lg();
// count bits
__builtin_popcount();   // int
__builtin_popcountll(); // long long

// sort a container, 0 ~ n - 1 small
// n + 1 ~ x bigger than num[n]
nth_element(v.begin(), v.begin() + n, v.end());

// show if a float is int
abs(a - round(a)) < eps;