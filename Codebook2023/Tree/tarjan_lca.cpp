int x, y, N, Q;
vector<tuple<int, int>> query[100];
// (另一點, 答案放置位置)
vector<int> V[100];
int ans[100];
int head[100];
 
int find(int x)
{
    if (head[x] == x)
        return x;
    return head[x] = find(head[x]);
}

void dfs(int v, int pa)
{
    used[v] = true;
    for(int u : V[v])
    {
        if (u == pa)
            continue;
        dfs(u, v);
        // 這裡的合併要保證 head 就是 lca
        head[find(u)] = v;
    }
    for(auto [u, i] : query[v])
        if(used[u])
            ans[i] = find(u);
}

int main()
{
    cin >> N >> Q;
    for(int i = 0; i < N; ++i)
    {
        cin >> x >> y;
        V[x].emplace_back(y);
        V[y].emplace_back(x);
    }
    for(int i = 0; i < Q; ++i)
    {
        cin >> x >> y;
        query[x].emplace_back(y, i);
        query[y].emplace_back(x, i);
    }
    dfs(1, 1);
}