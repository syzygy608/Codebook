// permutation
is_permutation(v1.begin(), v1.end(), v2.begin());
// 判斷陣列 b 是否為陣列 a 排序後的結果。
next_permutation(v1.begin(), v1.end());
// 使用已經排序(由小到大)的資料,產生下一組排列。
prev_permutation(v1.begin(), v1.end());
// 針對已經「逆向」排序的資料,產生上一組排序。

// sorted
is_sorted(v1.begin(), v1.end()); //判斷排序完與否

// nth element
nth_element(v.begin(), v.begin() + n, v.end());
// 排序一個容器，第[n]的元素維持不變，
// 第[n]個元素之前的所有元素都不大於該元素，之後反之。