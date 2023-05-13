struct DSU
{
    vector<int> par;
    DSU(int sz)
    {
        par.assign(sz + 1, -1);
    }
    int find(int idx)
    {
        return (par[idx] < 0 ? idx : \
            par[idx] = find(par[idx]));
    }
    bool merge(int x, int y)
    {
        int px = find(x), py = find(y);
        if(px == py)
            return false;
        if(abs(par[px]) < abs(par[py]))
            swap(px, py);
        par[px] += par[py];
        par[py] = px;
        return true;
    }
};