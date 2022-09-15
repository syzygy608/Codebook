bool inqueue[N];
queue<int> q;
q.push(s);
inqueue[s] = true;
while(!q.empty())
{
    int u = q.front(); q.pop();
    inqueue[u] = false;
    for(auto v : adj[u])
    {
        if(dis[v] > dis[u] + w)
        {
            dis[v] = dis[u] + w;
            if(!inqueue[v])
                q.push(v);
        }
    }
}