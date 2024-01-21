int n;
vector<vector<int>> g(n), r(n), scc;
vector<int> at(n, -1), s;
vector<bool> vis(n, false);
function<void(int)> kosaraju1 = [&](int x)
{
    if(vis[x]) return; 
    vis[x] = true;
    for(auto &i: g[x])
        kosaraju1(i);
    s.push_back(x);
};
function<void(int)> kosaraju2 = [&](int x)
{
    at[x] = scc.size() - 1;
    for(auto &i: r[x])
        if(!~at[i])
            kosaraju2(i);
    scc.back().push_back(x);
};
for(int i = 0; i < n; ++i)
    kosaraju1(i);
reverse(s.begin(), s.end());
for(auto i: s)
{
    if(!~at[i]) 
    {
        scc.resize(scc.size() + 1);
        kosaraju2(i);
    }
}