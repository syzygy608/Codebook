for(int i = 0; i < m; i++)
{
    cin >> a >> b;
    g[a].push_back(b);
    in[b]++;
}

queue<int> q;
for(int i = 1; i <= n; i++)
    if(in[i] == 0)
        q.push(i);

vector<int> ans;
while(!q.empty())
{
    int now = q.front();
    q.pop();
    ans.push_back(now);
    for(auto nxt: g[now])
    {
        dp[nxt] = max(dp[nxt], dp[now] + 1);
        // longest path on DAG
        in[nxt]--;
        if(!in[nxt])
            q.push(nxt);
    }
}