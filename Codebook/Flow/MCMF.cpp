template <class T, class C> struct MCMF
{
    struct Edge
    {
        int to;
        C cap;
        T cost;
        Edge(int v, C c, T f) : to(v), cap(c), cost(f) {}
    };
    const T INF = numeric_limits<T>::max() / 2;
    const int n;
    vector<Edge> e;
    vector<vector<int>> g;
    vector<T> dis, pot;
    vector<int> pre;
    MCMF(int n) : n(n), g(n) {}
    void addEdge(int u, int v, C cap, T cost)
    {
        g[u].push_back(e.size());
        e.emplace_back(v, cap, cost);
        g[v].push_back(e.size());
        e.emplace_back(u, 0, -cost);
    }
    bool dijkstra(int s, int t)
    {
        dis.assign(n, INF);
        pre.assign(n, -1);
        using P = pair<T, int>;
        priority_queue<P, vector<P>, greater<P>> pq;
        dis[s] = 0;
        pq.emplace(0, s);
        while(!pq.empty())
        {
            auto [d, u] = pq.top();
            pq.pop();
            if(d != dis[u])
                continue;
            for(int i : g[u])
            {
                auto [v, c, f] = e[i];
                if(c > 0)
                {
                    T nd = d + f + pot[u] - pot[v];
                    if(nd < dis[v])
                    {
                        dis[v] = nd;
                        pre[v] = i;
                        pq.emplace(nd, v);
                    }
                }
            }
        }
        return dis[t] != INF;
    }
    pair<C, T> flow(int s, int t, C f = numeric_limits<C>::max())
    {
        pot.assign(n, 0);
        C flow = 0;
        T cost = 0;
        while(f > 0 && dijkstra(s, t))
        {
            for(int i = 0; i < n; i++)
                if(dis[i] < INF)
                    pot[i] += dis[i];
            C aug = f;
            for(int v = t; v != s; v = e[pre[v] ^ 1].to)
                aug = min(aug, e[pre[v]].cap);
            for(int v = t; v != s; v = e[pre[v] ^ 1].to)
            {
                e[pre[v]].cap -= aug;
                e[pre[v] ^ 1].cap += aug;
            }
            flow += aug;
            cost += aug * pot[t];
            f -= aug;
        }
        return {flow, cost};
    }
};