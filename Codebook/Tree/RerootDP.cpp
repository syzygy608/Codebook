// n 組父子關係猜測至少對 k 組
// 求有幾個節點可能是根
int cnt0 = 0, ans = 0;
void dfs(int u, int par)
{
    for(int v : graph[u])
    {
        if(v == par)
            continue;
        cnt0 += mp.count({u, v});
        dfs(v, u);
    }
}
void reroot(int u, int par, int cnt)
{
    if(cnt >= k)
        ans++;
    for(int v : graph[u])
    {
        if(v == par)
            continue;
        // 換根後父子關係會反轉
        int diff = mp.count({v, u}) - mp.count({u, v});
        reroot(v, u, cnt + diff);
    }
}