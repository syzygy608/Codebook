int n, m, dp[N], h[N];
basic_string<int> g[N], cuts;
basic_string<pair<int, int>> bridge;
 
void dfs(int u, int p)
{
    int cnt = 0, pre = 0;
    for(int v : g[u])
    {
        if(v != p)
        {
            if(!~h[v])
            {
                h[v] = h[u] + 1;
                dfs(v, u);
                dp[u] += dp[v];
                cnt += dp[u] == pre;
            }
            else if(h[v] < h[u])
                dp[u]++, dp[v]--;
            pre = dp[u];
        }
    }
    if((p == -1 && cnt > 1) || (cnt && p != -1))
        cuts += u;
    if(!dp[u] && p != -1)
        bridge += make_pair(u, p);
}