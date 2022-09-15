struct dsu
{
    vector<int> p;
    void Init(int size)
    {
        p.assign(size + 1, -1);
    }
    int Find(int a)
    {
        return (p[a] < 0) ? a : p[a] = Find(p[a]);
    }
    bool Union(int a, int b)
    {
        int g1 = Find(a), g2 = Find(b);
        if(g1 == g2)
            return false;
        p[g1] += p[g2];
        p[g2] = g1;
        return true;
    }
};