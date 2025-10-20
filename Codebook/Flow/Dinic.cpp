template <class T> struct MaxFlow
{
    struct Edge
    {
        int to;
        T cap;
        Edge(int to, T cap) : to(to), cap(cap) {}
    };
    int n;
    vector<Edge> e;
    vector<vector<int>> g;
    vector<int> cur, h;
    T max_cap, INF = numeric_limits<T>::max() / 2;
    MaxFlow(int n = 0) : n(n), max_cap(0)
    {
        g.assign(n, {});
        cur.resize(n);
        h.resize(n);
    }
    void addEdge(int u, int v, T c)
    {
        max_cap = max(max_cap, c);
        g[u].push_back(e.size());
        e.emplace_back(v, c);
        g[v].push_back(e.size());
        e.emplace_back(u, 0);
    }
    bool bfs(int s, int t, T base = 1)
    {
        h.assign(n, -1);
        queue<int> que;
        h[s] = 0;
        que.push(s);
        while(!que.empty())
        {
            int u = que.front();
            que.pop();
            for(int i : g[u])
            {
                auto [v, c] = e[i];
                if(c >= base && h[v] == -1)
                {
                    h[v] = h[u] + 1;
                    if(v == t)
                        return true;
                    que.push(v);
                }
            }
        }
        return false;
    }
    T dfs(int u, int t, T f, T base)
    {
        if(u == t)
            return f;
        T r = f;
        for(int &i = cur[u]; i < ssize(g[u]); ++i)
        {
            int j = g[u][i];
            auto [v, c] = e[j];
            if(c >= base && h[v] == h[u] + 1)
            {
                T a = dfs(v, t, min(r, c), base);
                if(a > 0)
                {
                    e[j].cap -= a;
                    e[j ^ 1].cap += a;
                    r -= a;
                    if(r < base)
                        break;
                }
            }
        }
        return f - r;
    }
    T flow(int s, int t)
    {
        if(max_cap == 0)
            return 0;
        T ans = 0;
        for(int bit = 63 - __builtin_clzll(max_cap); bit >= 0; bit--)
        {
            T base = T(1) << bit;
            while(bfs(s, t, base))
            {
                cur.assign(n, 0);
                ans += dfs(s, t, INF, base);
            }
        }
        return ans;
    }
    vector<bool> minCut()
    {
        vector<bool> c(n);
        for(int i = 0; i < n; i++)
            c[i] = (h[i] != -1);
        return c;
    }
};