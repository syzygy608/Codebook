struct BCC_Edge
{
    vector<int> low, depth;
    vector<vector<int>> G;
    vector<vector<int>> bcc;
    stack<int> stk;
    
    void init(int n)
    {
        depth.assign(n+1, 0);
        low.assign(n+1, 0);
        G.assign(n+1, vector<int>());
        bcc.clear();
        while(!stk.empty())
            stk.pop();
    }
    void add_edge(int u, int v)
    {
        G[u].emplace_back(v);
        G[v].emplace_back(u);
    }
    void solve(int root){
        dfs(root, root, 1);
    }
    void dfs(int u, int parent, int dep)
    {
        depth[u] = low[u] = dep;
        stk.emplace(u);
        for(auto &v : G[u])
        {
            if(v == parent)
                continue;
            if(depth[v] == 0)
            {
                dfs(v, u, dep+1);
                low[u] = min(low[v], low[u]);
            }
            else
                low[u] = min(low[u], depth[v]);
        }
        if(low[u] == depth[u])
        {
            bcc.emplace_back(vector<int>());
            int x;
            do{
                x = stk.top(); stk.pop();
                bcc.back().emplace_back(x);
            }while(x != u);
        }
    }
    auto get_BCC_Edge(){
        return bcc;
    }
};
