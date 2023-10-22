const int maxn = 2e5 + 5;
vector<int> graph[maxn], dp(maxn, 0);
int ans;

void dfs(int u, int parent)
{
    int mx = 0, smx = 0;
    for(auto v: graph[u])
    {
        if(v == parent)
            continue;
        dfs(v, u);
        if(dp[i] > mx)
            smx = mx, mx = dp[i];
        else if(dp[i] > smx)
            smx = dp[i];
    }
    dp[u] = mx + 1;
    ans = max(ans, mx + smx);
}