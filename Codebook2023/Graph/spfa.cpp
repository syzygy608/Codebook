bool SPFAFindNegCycle(int start) // O(NM) best O(N)
{
    deque<int> deq;
    deq.push_back(start);
    while(!deq.empty())
    {
        // 取頭尾離起點距離較小的點
        int u = (dis[deq.front()] < dis[deq.back()] ? \
            deq.front() : deq.back()); 
        dis[deq.front()] < dis[deq.back()] ? \
            deq.pop_front() : deq.pop_back();
        if(len[u] > n - 1)
            return false;
        inque[u] = true;
        for(pair<int, int> i: graph[u])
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
}