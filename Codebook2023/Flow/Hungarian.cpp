vector<int> V[205];
int match[205]; // A<=B

bool dfs(int v)
{
    for(int e: V[v])
    {
        if(used[e])
            continue;
        used[e] = true;
        if(match[e] == -1 || dfs(match[e]))
        {
            match[e] = v;
            return true;
        }
    }
    return false;
}


int konig()
{
    memset(match,-1,sizeof(match));
    int ans = 0;
    for(int i = 1; i <= n; ++i)
    {
        memset(used, 0, sizeof(used));
        if(dfs(i))
            ans++;
    }
    return ans;
}