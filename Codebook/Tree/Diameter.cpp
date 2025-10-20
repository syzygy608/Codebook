const int maxn = 2e5 + 5;
vector<pair<int, int>> graph[maxn];
int ans;

ll dfs(int u, int parent)
{
    int mx = 0, smx = 0;
    for(auto v : graph[u])
    {
        if(v.first == parent)
            continue;
        dfs(v.first, u);
        int d = dfs(v.first, u) + v.second;
        if(d > mx)
            smx = mx, mx = d;
        else if(d > smx)
            smx = d;
    }
    ans = max(ans, mx + smx);
    return mx;
}
