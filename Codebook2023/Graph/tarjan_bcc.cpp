void dfs(int u, int pa = -1)
{
    int v, child = 0;
    low[u] = vis[u] = ++Time;
    sy.push(u);
    for(auto v: G[u])
    {
        if(!vis[v])
        {
            dfs(v, u);
            ++child;
            low[u] = min(low[u], low[v]);
            if(vis[u] <= low[v])
            {
                is_cut[u] = 1;
                bcc[++bcc_cnt].clear();
                int t;
                do
                {
                    t = st.top();
                    bcc_id[t] = bcc_cnt;
                    bcc[bcc_cnt].push_back(t);
                }while(t != v);
                bcc_id[u] = bcc_cnt;
                bcc[bcc_cnt].push_back(u);
            }
        }
        else if(vis[v] < vis[u] && v != pa) 
            low[u] = min(low[u], vis[v]);
    }
    if(pa == -1 && child < 2)
        is_cut[u] = 0;
}