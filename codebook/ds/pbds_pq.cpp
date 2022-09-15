priority_queue<int, greater<int>, pairing_heap_tag> Q;

Q.push(x);
Q.pop();
Q.top();
Q.join(b);
Q.empty();
Q.size(); 
Q.modify(it, 6);
Q.erase(it);
//可用 auto arr[]來接push，可用迭代器迭代pq