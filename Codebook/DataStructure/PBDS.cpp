#include <bits/extc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/hash_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
priority_queue<int, greater<int>, pairing_heap_tag> Q;

Q.push(x);
Q.pop();
Q.top();
Q.join(b); // merge b
Q.empty();
Q.size();
Q.modify(it, 6);
Q.erase(it);

template <typename T> using BST =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

// 避免使用 less_equal
bst.insert((x << 20) + i);
bst.erase(bst.lower_bound(x << 20));
bst.order_of_key(x << 20) + 1;         // 0 based 所以加一
*bst.find_by_order(x - 1) >> 20;       // x-th number
*--bst.lower_bound(x << 20) >> 20;     // last < x
*bst.upper_bound((x + 1) << 20) >> 20; // first > x

// LESS QUEAL UP 跟 LP 是反過來的
