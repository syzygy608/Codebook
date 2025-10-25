vector<vector<int>> G;
vector<vector<pair<int, int>>> Q;
vector<int> dsu, dis, ans;

int find_par(int x) { return (dsu[x] < 0 ? x : dsu[x] = find_par(dsu[x])); }

void dfs(int u, int p, int w)
{
    dis[u] = w;
    for(int v : G[u])
    {
        if(v == p)
            continue;
        dfs(v, u, w + 1);
        dsu[v] = u;
    }
    for(auto [v, idx] : Q[u])
        if(dis[v] != -1)
            ans[idx] = find_par(v);
}

void build()
{
    int n, m, q;
    cin >> n >> m >> q;
    G.assign(n, {}), Q.assign(n, {});
    dsu.assign(n, -1), dis.assign(n, -1);
    for(int i = 0, u, v; i < m; ++i)
    {
        cin >> u >> v;
        u--, v--;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    for(int i = 0, u, v; i < q; ++i)
    {
        cin >> u >> v;
        u--, v--;
        if(u == v)
        {
            ans[i] = u;
            continue;
        }
        Q[u].push_back({v, i});
        Q[v].push_back({u, i});
    }
    dfs(0, -1, 0);
}