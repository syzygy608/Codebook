int n, m;
vector<vector<int>> Gra(n), Arg(n);
vector<int> idn(n), ord(n);
vector<bool> vis(n);
void RevDFS(int x)
{
    vis[x] = 1;
    for(auto v : Arg[x])
        if(!vis[v])
            RevDFS(v);
    ord.push_back(x);
}
void DFS(int x, int id)
{
    idn[x] = id;
    for(auto v : Gra[x])
        if(!idn[v])
            DFS(v, id);
}
int scc_sz;
void Kosaraju()
{
    for(int i = 0; i < n; i++)
        if(!vis[i])
            RevDFS(i);
    scc_sz = 0;
    for(int i = n - 1; i >= 0; i--)
    {
        int x = ord[i];
        if(!idn[x])
            DFS(x, ++scc_sz);
    }
}
void add_edge(int a, int b)
{
    Gra[a].push_back(b);
    Arg[b].push_back(a);
}
vector<vector<int>> G;
void work()
{
    G.resize(scc_sz);
    for(int u = 0; u < n; ++u)
        for(int v : Gra[u])
            if(idn[v] != idn[u])
                G[idn[v]].push_back(idn[u]);
}