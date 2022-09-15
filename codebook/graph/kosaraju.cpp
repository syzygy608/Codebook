const int N = 1e6 + 5;
vector<int> adj[N], adj2[N]; //adj2 是反圖
int vis[N], scc[N], id;
stack<int> st;

void dfs1(int u)
{
    vis[u] = true;
    for(auto v: adj[u])
        if(!vis[v])
            dfs1(v);
    st.push(u);
}

void dfs2(int u)
{
    scc[u] = id;
    for(auto v: adj2[u])
        if(!scc[v])
            dfs2(v);
}

void kosaraju()
{
    for(int i = 1; i <= n; ++i)
        if(!visited[i])
            dfs1(i);

    while(!st.empty())
    {
        int u = st.top(); st.pop();
        if(!scc[u])
        {
            ++id;
            dfs2(u);
        }
    }
}