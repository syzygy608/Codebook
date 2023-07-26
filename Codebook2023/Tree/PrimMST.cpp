using pii = pair<int, int>;
vector<pii> graph[maxn];
bool vis[maxn];

ll prim(int src)
{
    ll res = 0, counter = 0;
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    pq.push({0, src});
    while(!pq.empty())
    {
        pii now = pq.top();
        pq.pop();
        if(vis[now.second])
            continue;
        vis[now.second] = true;
        res += now.first;
        counter++;
        for(pii nxt: graph[now.second])
            if(!vis[nxt.first])
                pq.push({nxt.second, nxt.first});
    }
    return (counter == n) ? res : -1;
}