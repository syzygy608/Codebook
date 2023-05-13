struct bipartiteMatching // O(VE)
{
    int n, m, match[N], vis[N];
    vector<int> g[N];
    bipartiteMatching(int n, int m) : n(n), m(m){};
    void addEdge(int u, int v)
    {
        g[u].push_back(v);
    }
    bool dfs(int u)
    {
        for(int v : g[u])
        {
            if(vis[v])
                continue;
            vis[v] = 1;
            if(match[v] == -1 || dfs(match[v]))
            {
                match[v] = u;
                return true;
            }
        }
        return false;
    }
    int solve()
    {
        int ans = 0;
        memset(match, -1, sizeof(match));
        for (int i = 1; i <= n; i++)
        {
            memset(vis, 0, sizeof(vis));
            ans += dfs(i);
        }
        return ans;
    }
};