#include<bits/extc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/hash_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
gp_hash_table<string, int> h;

h["Ican'tAKIOI"] = 1; // 新增map
// h.find();

priority_queue<int, greater<int>, pairing_heap_tag> Q;

Q.push(x);
Q.pop();
Q.top();
Q.join(b); // merge b
Q.empty();
Q.size(); 
Q.modify(it, 6);
Q.erase(it);

typedef tree<int, null_type, less_equal<int>, rb_tree_tag, 
    tree_order_statistics_node_update> RBT;
RBT t;

void t.insert();
void t.erase();
int t.order_of_key(x); // lower_bound of x
RBT::iterator t.find_by_order(k); // 求樹中的第k大
void a.join(b);
// b合併進a 前提是兩棵樹的key的取值範圍不相交
void a.split(v, b)
// key <= v 的元素屬於a，其餘的屬於b
// LESS QUEAL UP 跟 LP 是反過來的