// 字串轉數字
stoi(string, [nullptr], [進位(2~36)]);
/* 內有其他字元無視，浮點數向下取整 */

// 整個字串轉大小寫
transform(s.begin(), s.end(), s.begin(), toupper);
/* in algorithm */

// 字串旋轉
// 給定一個字串 S，我們定義「k-旋轉」就是
// 把這個字串的前k 個字元搬到後面去。
s = s.substr(k) + s.substr(0, k)

// 字典序比較函式
lexicographical_compare(beg1, end1, beg2, end2);
/* return true if 1 < 2 */