int dfs(int now, int par)
{
    int cnt = 0;
    bool flag = true;
    for(auto &v: graph[now])
    {
        if(v == par)
            continue;
        int res = dfs(v, now);
        if(res > n / 2)
            flag = false;
        cnt += res;
    }
    if((n - cnt - 1) > n / 2)
        flag = false;
    if(flag)
        ans = min(ans, now);
    return cnt + 1;
}