bool SPFA(int start)
{
    deque<int> deq;
    deq.push_back(start);
    vector<ll> dis(n, 1 << 30);
    vector<int> len(n, 0);
    vector<bool> inque(n, false);
    dis[start] = 0;
    while(deq.size())
    {
        // 取頭尾離起點距離較小的點
        int u = 0;
        if(dis[deq.front()] < dis[deq.back()])
            u = deq.front(), deq.pop_front();
        else
            u = deq.back(), deq.pop_back();
        if(len[u] > n - 1)
            return true;
        inque[u] = false;
        for(pair<int, int> i : G[u])
        {
            int v = i.fisrt, w = i.second;
            if(dis[v] > dis[u] + w)
            {
                dis[v] = dis[u] + w;
                len[v] = len[u] + 1;
                if(!inque[v])
                {
                    inque[v] = true;
                    deq.push_back(v);
                }
            }
        }
    }
    return false;
}