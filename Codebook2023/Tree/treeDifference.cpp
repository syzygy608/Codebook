// treeDifference
const int maxn = 2e5 + 5;
vector<int> graph[maxn];
int depth[maxn];
int lca[maxn][20];
int arr[maxn];

void dfs(int rt, int par, int dep)
{
    depth[rt] = dep;
    lca[rt][0] = par;
    for(int i = 1; i < 20; i++)
        if(lca[rt][i - 1] != -1)
            lca[rt][i] = lca[lca[rt][i - 1]][i - 1];
    for(int v: graph[rt])
    {
        if(v != par)
            dfs(v, rt, dep + 1);
    }
}
int getLCA(int u, int v)
{
    if(depth[u] < depth[v])
        swap(u, v);
    for(int i = 19; i >= 0; i--)
        if(depth[u] - (1 << i) >= depth[v])
            u = lca[u][i];
    if(u == v)
        return u;
    for(int i = 19; i >= 0; i--)
    {
        if(lca[u][i] != lca[v][i])
        {
            u = lca[u][i];
            v = lca[v][i];
        }
    }
    return lca[u][0];
}
void add(int u, int v)
{
    int l = getLCA(u, v);
    // do something
    arr[u]++, arr[v]++;
    arr[lca]--;
    if(lca != 1)
        arr[lca[lca][0]]--;
}