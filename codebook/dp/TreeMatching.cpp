int n, ans = 0;
vector<int> graph[maxn], dp(maxn, 0);
 
void dfs(int now, int parent)
{
    for(auto v: graph[now])
    {
        if(v == parent)
            continue;
        dfs(v, now);
        if(!dp[v] && !dp[now])
        {
            dp[v] = dp[now] = 1;
            ans++;
        }
    }
}