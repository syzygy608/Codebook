struct MCMF
{
    struct Edge
    {
        int to, cap, cost;
        Edge(int v, int c, int f) : to(v), cap(c), cost(f) {}
    };
    const int n;
    vector<Edge> e;
    vector<vector<int>> g;
    vector<ll> h, dis;
    vector<int> pre;
    MCMF(int n) : n(n), g(n) {}
    bool spfa(int s, int t)
    {
        dis.assign(n, numeric_limits<ll>::max());
        pre.assign(n, -1);
        vector<bool> inqueue(n, false);
        queue<int> q;
        dis[s] = 0;
        q.push(s);
        while(!q.empty())
        {
            int u = q.front();
            pq.pop();
            inqueue[u] = false;
            for(int i : g[u])
            {
                auto [v, c, f] = e[i];
                if(c > 0 && dis[v] > f + dist[u])
                {
                    dis[v] = dist[u] + f;
                    pre[v] = i;
                    if(!inqueue[v])
                    {
                        q.push(v);
                        inqueue[v] = true;
                    }
                }
            }
        }
        return dis[t] != numeric_limits<ll>::max();
    }
    void addEdge(int u, int v, int cap, int cost)
    {
        g[u].push_back(e.size());
        e.emplace_back(v, cap, cost);
        g[v].push_back(e.size());
        e.emplace_back(u, 0, -cost);
    }
    pair<int, ll> flow(int s, int t)
    {
        int flow = 0;
        ll cost = 0;
        h.assign(n, 0);
        while(spfa(s, t))
        {
            int aug = numeric_limits<int>::max();
            for(int i = t; i != s; i = e[pre[i] ^ 1].to)
                aug = min(aug, e[pre[i]].cap);
            for(int i = t; i != s; i = e[pre[i] ^ 1].to)
            {
                e[pre[i]].cap -= aug;
                e[pre[i] ^ 1].cap += aug;
            }
            flow += aug;
            cost += 1ll * aug * h[t];
        }
        return make_pair(flow, cost);
    }
};