auto cmp = [](int a, int b)
{
    // do something poat
};

set<int, decltype(cmp)> st;      // C++20
set<int, decltype(cmp)> st(cmp); // C++11
