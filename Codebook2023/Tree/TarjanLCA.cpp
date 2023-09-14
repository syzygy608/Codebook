struct LCA
{
    vector<int> depth, heavyChild, size, top, par;
    vector<vector<int>> adj;
    void init(int n)
    {
        depth.assign(n + 1, 0);
        heavyChild.assign(n + 1, -1);
        size.assign(n + 1, 1);
        top.assign(n + 1, 0);
        par.assign(n + 1, 0);
        adj.assign(n + 1, vector<int>());
    }
    void add_edge(int u, int v)
    {
        adj[u].emplace_back(v);
        adj[v].emplace_back(u);
    }
    void findHeavyChild(int u = 1, int p = 0)
    {
        par[u] = p;
        for(int v: adj[u])
        {
            if(v == p) continue;
            depth[v] = depth[u] + 1;
            findHeavyChild(v, u);
            size[u] += size[v];
            if(heavyChild[u] == -1 || size[heavyChild[u]] < size[v])
                heavyChild[u] = v;
        }
    }
    void build_link(int u = 1, int p = 0, int link_top = 1)
    {
        top[u] = link_top;
        if (heavyChild[u] == -1) return;
        build_link(heavyChild[u], u, link_top);
        for(int v: adj[u])
        {
            if(v == p || v == heavyChild[u])
                continue;
            build_link(v, u, v);
        }
    }
    void build()
    {
        findHeavyChild();
        build_link();
    }
    int query(int u, int v)
    {
        int tu = top[u], tv = top[v];
        while(tu != tv)
        {
            if(depth[tu] > depth[tv])
            {
                u = par[tu];
                tu = top[u];
            }
            else
            {
                v = par[tv];
                tv = top[v];
            }
        }
        return depth[u] < depth[v] ? u : v;
    }
};