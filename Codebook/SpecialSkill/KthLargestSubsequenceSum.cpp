using pii = pair<int, int>;
priority_queue<pii, vector<pii>, greater<pii>> pq;
vector<int> v;
long long sum = 0;
for(int i = 0; i < n; ++i)
{
    if(v[i] < 0)
        v[i] = -v[i];
    else
        sum += v[i];
}
// 思路: 減去最小的k-1個子序列和
sort(v.begin(), v.end());
pq.push({0, 0});
while(--k)
{
    auto [s, i] = pq.top();
    pq.pop();
    if(i < v.size())
    {
        pq.push({s + v[i], i + 1});
        if(i)
            pq.push({s + v[i] - v[i - 1], i + 1});
    }
}
cout << sum - pq.top().first;