#include<bits/extc++.h>
using namespace __gnu_pbds;

typedef tree<int, null_type, less_equal<int>, rb_tree_tag, 
    tree_order_statistics_node_update> RBT;
RBT t;

void t.insert();
void t.erase();
int t.order_of_key(x); // lower_bound of x
RBT::iterator t.find_by_order(); // 求樹中的第k大
void a.join(b);
// b合併進a 前提是兩棵樹的key的取值範圍不相交
void a.split(v, b)
// key <= v 的元素屬於a，其餘的屬於b
st.erase(st.find_by_order(st.order_of_key(x)));// 刪除指定元素
