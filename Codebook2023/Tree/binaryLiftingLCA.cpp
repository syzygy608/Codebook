void dfs(int u)
{
    for(int v: adj[u])
    {
        if(!dep[v])
        {
            par[v] = u;
            dep[v] = dep[u] + 1;
            dfs(v);
        }
    }
}
void build()
{
    for(int i = 1; i <= n; ++i)
        lca[i][0] = par[i];
    for(int i = 1; i <= 19; ++i)
        for(int j = 1; j <= n; ++j)
            lca[j][i] = lca[lca[j][i - 1]][i - 1];
}
int getLCA(int u, int v)
{
    if(dep[u] < dep[v])
        swap(u, v);
    for(int i = 19; i >= 0; --i)
        if(dep[u] - (1 << i) >= dep[v])
            u = lca[u][i];
    if(u == v)
        return u;
    for(int i = 19; i >= 0; --i)
    {
        if(lca[u][i] != lca[v][i])
        {
            u = lca[u][i];
            v = lca[v][i];
        }
    }
    return lca[u][0];
}