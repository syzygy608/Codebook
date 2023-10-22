template <typename T>
struct MCMF
{
    struct Edge
    {
        int to, rev;
        T cap, flow, cost;
    };
    int n, s, t, cur[N], p[N], pid[N];
    vector<Edge> G[N];
    T dis[N];
    bitset<N> vis;
    pair<T, T> SPFA()
    {
        T flow = 0, cost = 0;
        while(true)
        {
            fill_n(dis, n, INF);
            vis.reset();
            dis[s] = 0;
            queue<int> q;
            q.push(s);
            while(!q.empty())
            {
                int u = q.front();
                q.pop();
                vis[u] = 0;
                for(int i = 0; i < G[u].size(); i++)
                {
                    Edge &e = G[u][i];
                    if(e.cap > e.flow && dis[e.to] > dis[u] + e.cost)
                    {
                        dis[e.to] = dis[u] + e.cost;
                        p[e.to] = u;
                        pid[e.to] = i;
                        if(!vis[e.to])
                        {
                            vis[e.to] = 1;
                            q.push(e.to);
                        }
                    }
                }
            }
            if(dis[t] == INF) break;
            T a = INF;
            for(int i = t; i != s; i = p[i])
                a = min(a, G[p[i]][pid[i]].cap - G[p[i]][pid[i]].flow);
            flow += a, cost += a * dis[t];
            for(int i = t; i != s; i = p[i])
            {
                Edge &e = G[p[i]][pid[i]];
                e.flow += a;
                G[e.to][e.rev].flow -= a;
            }
            return make_pair(flow, cost);
        }
    }
    T mincost(int _n, int _s, int _t)
    {
        n = _n, s = _s, t = _t;
        T flow = 0, cost = 0;
        while(true)
        {
            pair<T, T> p = SPFA();
            if(p.first == 0)
                break;
            flow += p.first, cost += p.second;
        }
        return cost;
    }
    void add_edge(int u, int v, T cap, T cost)
    {
        G[u].push_back({v, G[v].size(), cap, 0, cost});
        G[v].push_back({u, G[u].size() - 1, 0, 0, -cost});
    }
    void init(int _n, int _s, int _t)
    {
        n = _n, s = _s, t = _t;
        for (int i = 0; i <= n; i++)
            G[i].clear();
    }
};