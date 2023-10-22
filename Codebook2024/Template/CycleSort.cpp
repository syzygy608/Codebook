const int N = 2e5+5;
vector<int> adj[N];
int arr[N], vis[N];
vector<pair<int,int>> ans;

void dfs(int u, int rt)
{
    if(u != rt)
        ans.push_back({rt,u});
    vis[u] = 1;
    for(auto v: adj[u])
    {
        if(vis[v])
            continue;
        dfs(v, rt);
    }
}

void solve()
{
    int n;
    cin >> n;
    vector<int> v;
    ans.clear();
    for(int i = 1; i <= n; ++i)
    {
        cin >> arr[i];
        v.push_back(arr[i]);
        adj[i].clear();
        vis[i] = 0;
    }
    sort(v.begin(),v.end());
    for(int i = 1; i <= n; ++i)
    {
        arr[i] = lower_bound(v.begin(), v.end(), \ 
        arr[i]) - v.begin() + 1;
        adj[i].push_back(arr[i]);
    }
    for(int i = 1; i <= n; ++i)
        if(!vis[i])
            dfs(i, i);

    cout << ans.size() << "\n";
    for(auto [i,j] : ans)
        cout << i << " " << j << "\n";
}