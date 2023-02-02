vector<tuple<int, int, int>> Edges;
ll BellmanFord(int s, int e, int N)
{
    const int INF = INT32_MAX / 2;
    vector<int> dist(N, INF);
    dist[s] = 0;
    bool update;
    for(int i = 1; i <= N; ++i)
    {
        update = false;
        for(auto it : Edges)
        {
            tie(u, v, w) = it;
            if(dist[u] > dist[v] + w)
            {
                dist[u] = dist[v] + w;
                update = true;
            }
        }
        if(!update)
            break;
        if(i == N)
            return -1; // 有負環
    }
    return dist[e];
}