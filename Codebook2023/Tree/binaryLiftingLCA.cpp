struct binaryLiftingLCA
{
    int n, l;
    vector<vector<int>> adj;
    vector<int> depth;
    vector<vector<int>> parent;
    binaryLiftingLCA(int n): n(n), adj(n), depth(n), parent(n, vector<int>(20, -1)){}
    void addEdge(int u, int v)
    {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    void dfs(int u, int p)
    {
        parent[u][0] = p;
        for(int i = 1; i < 20; i++)
            if(parent[u][i - 1] != -1)
                parent[u][i] = \
                    parent[parent[u][i - 1]][i - 1];
        for(int v: adj[u])
        {
            if(v != p)
            {
                depth[v] = depth[u] + 1;
                dfs(v, u);
            }
        }
    }
    int lca(int u, int v)
    {
        if(depth[u] < depth[v])
            swap(u, v);
        for(int i = 19; i >= 0; i--)
            if(depth[u] - (1 << i) >= depth[v])
                u = parent[u][i];
        if(u == v)
            return u;
        for(int i = 19; i >= 0; i--)
        {
            if(parent[u][i] != parent[v][i])
            {
                u = parent[u][i];
                v = parent[v][i];
            }
        }
        return parent[u][0];
    }
    int dist(int u, int v)
    {
        return depth[u]+depth[v]-2*depth[lca(u,v)];
    }
};
