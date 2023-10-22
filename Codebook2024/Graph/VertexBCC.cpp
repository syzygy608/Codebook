struct BCC_Vertex
{
    vector<int> low, depth;
    vector<vector<int>> G;
    vector<vector<pair<int, int>>> bcc;
    stack<pair<int, int>> stk;
    void init(int n)
    {
        depth.assign(n+1, 0);
        low.assign(n+1, 0);
        G.assign(n+1, vector<int>());
        bcc.clear();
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
        for(auto &v : G[u])
        {
            if(v == parent)
                continue;
            if(depth[v] < depth[u])
                stk.emplace(u,v);
            if(depth[v] == 0)
            {
                dfs(v, u, dep+1);
                low[u] = min(low[v], low[u]);
                if(low[v] >= depth[u])
                {
                    pair<int, int> x;
                    bcc.emplace_back(\
                        vector<pair<int, int>>());
                    do{
                        x = stk.top(); stk.pop();
                        bcc.back().emplace_back(x);
                    }while(x != make_pair(u,v));
                }
            } 
            else
                low[u] = min(low[u], depth[v]);
        }
        if(u == parent)
        {
            while(!stk.empty())
            {
                pair<int, int> x;
                bcc.emplace_back(\
                    vector<pair<int, int>>());
                do{
                    x = stk.top(); stk.pop();
                    bcc.back().emplace_back(x);
                }while(x.first != 1);
            }
        }
    }
    auto get_BCC_Vertex(){
        return bcc;
    }
};
