struct Edge{
    int u, v, w;
};
bool cmp(Edge a, Edge b){
    return a.w < b.w;
}
vector<Edge> edgeList;
int kruskal()
{
    init();
    int weight = 0;
    sort(edgeList.begin(), edgeList.end(), cmp);
    for(auto k: edgeList)
        if(merge(k.u, k.v)) // 是否無環，無環加入DSU
            weight += k.w;
    return weight;
}