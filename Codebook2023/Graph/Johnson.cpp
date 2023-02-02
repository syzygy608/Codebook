int n, m, t;
int head[3010], vis[3010], cnt[3010], h[3010], d[3010];
struct edge
{
    int to, next, val;
}e[100010];
void addedge(int u, int v, int w)
{
    e[++t].to = v;
    e[t].next = head[u];
    e[t].val = w;
    head[u] = t;
}
bool spfa(int s) // check neg cycle
{
    queue<int> q;
    memset(vis, 0, sizeof(vis));
    for(int i = 1; i <= n; ++i)
        h[i] = inf;
    h[s] = 0;
    vis[s] = 1;
    q.push(s);
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        vis[u] = 0;
        for(int i = head[u]; i; i = e[i].next)
        {
            int v = e[i].to, w = e[i].val;
            if(h[v] > h[u] + w)
            {
                h[v] = h[u] + w;
                if(!vis[v])
                {
                    vis[v] = 1;
                    cnt[v]++;
                    q.push(v);
                    if(cnt[v] == n + 1)
                        return 0;
                }
            }
        }
    }
    return 1;
}
void dijkstra(int s)
{
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
    memset(vis, 0, sizeof(vis));
    for(int i = 1; i <= n; ++i)
        d[i] = inf;
    d[s] = 0;
    q.push({0, s});
    while(!q.empty())
    {
        int u = q.top().second;
        q.pop();
        if(vis[u])
            continue;
        vis[u] = 1;
        for(int i = head[u]; i; i = e[i].next)
        {
            int v = e[i].to, w = e[i].val;
            if(d[v] > d[u] + w)
            {
                d[v] = d[u] + w;
                q.push({d[v], v});
            }
        }
    }
}
int main()
{
    cin >> n >> m;
    for(int i = 1; i <= m; ++i)
    {
        int u, v, w;
        cin >> u >> v >> w; 
        addedge(u, v, w);
    }
    for(int i = 1; i <= n; ++i)
        addedge(0, i, 0);
    if(!spfa(0))
    {
        cout << -1 << '\n';
        return 0;
    }
    for(int u = 1; u <= n; ++u)
        for(int i = head[u]; i; i = e[i].next)
        // 負權 to 正
        {
            int v = e[i].to;
            e[i].val += h[u] - h[v];
        }
    for(int i = 1; i <= n; ++i)
    {
        dijkstra(i);
        long long ans = 0;
        for(int j = 1; j <= n; ++j)
        {
            if(d[j] == inf)
                ans += 1ll * j * inf;
            else
                ans += 1ll * j * (d[j] + h[j] - h[i]);
        }
        cout << ans << '\n';
    }
    return 0;
}