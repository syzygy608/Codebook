#define MAXN 200005

int dis[MAXN];
vector<pair<int, int>> G[MAXN];

void dijkstra(int s)
{
    memset(dis, 0x3f, sizeof(dis));
    priority_queue<pair<int, int>, \
        vector<pair<int, int>>, \
        greater<pair<int, int>>> pq;
    pq.push({0, s});
    dis[s] = 0;
    
    while(pq.size())
    {
        auto now = pq.top();
        pq.pop();
        if(dis[now.S] != now.F)
            continue;
        for(auto e: G[now.S])
        {
            if(dis[e.F] > now.F + e.S)
            {
                dis[e.F] = now.F + e.S;
                pq.push({dis[e.F], e.F});
            }
        }
    }
}