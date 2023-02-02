void dfs(int u)
{
    dfn[u] = low[u] = ++stamp;
    st.push(u);
    in_st[u] = true;
    for(int v: E[u])
    {
        if(dfn[v])
        {
            if(in_st[v])
                low[u] = min(low[u], dfn[v]);
            continue;
        }
        dfs(v);
        low[u] = min(low[u], low[v]);
    }
    if(low[u] == dfn[u])
    {
        // 符合條件，將子圖分出去
        vector<int> sub; // sub := subgraph
        int v;
        do
        {
            v = st.top();
            st.pop();
            in_st[v] = false; // v 移出 st
            sub.push_back(v);
        }while(v != u);
        SCC.push_back(sub);
    }
}

//for(int u = 0; u < n; u++)
    //if(!dfn[u])
        //dfs(u);