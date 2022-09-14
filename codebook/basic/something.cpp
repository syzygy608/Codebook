// nex function
int nxt()
{
    int x;
    cin >> x;
    return x;
}

// 判斷浮點數是否為整數
abs(a - round(a)) < eps;

// ceil, floor
ceil(); // 無條件進位
floor(); // 無條件捨去

// fill and itoa
fill(vec.begin(), vec.end(), 1) // fill with 1
iota(vec.begin(), vec.end(), 0); // 從 0 開始遞增的數列

// partition
partition(v.begin(), v.end(), cmp); // 整理vector
// cmp 是分類用函式，例如奇偶
const auto pp = 
    partition_point(v.cbegin(), v.cend(), cmp)
        - v.cbegin(); // 回傳分段點const iterator

// !!n 回傳 n 是否為非0
// showing binary of a number
cout << bitset<20>(n) << "\n";