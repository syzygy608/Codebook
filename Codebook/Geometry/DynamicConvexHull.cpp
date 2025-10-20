struct Upper
{
    set<Pt> se;
    set<Pt>::iterator it;
    // 0: no, 1: in, 2: boundary
    int is_under(Pt p)
    {
        it = se.lower_bound(p);
        if(it == se.end())
            return 0;
        if(it == se.begin())
            return p == *it ? 2 : 0;
        int res = ori(*prev(it), p, *it);
        if(res == 0)
            return 2;
        return res == 1 ? 1 : 0;
    }
    void insert(Pt p)
    {
        if(is_under(p))
            return;
        if(it != se.end())
            while(next(it) != se.end() && ori(p, *it, *next(it)) >= 0)
                it = se.erase(it);
        if(it != se.begin())
            while(--it != se.begin() && ori(*prev(it), *it, p) >= 0)
                it = se.erase(it);
        se.insert(p);
    }
};
struct DynHull
{ // 1 -> inside ; 2 -> border
    Upper U, L;
    int is_inside(Pt p)
    {
        int u = U.is_under(p), l = L.is_under(p * -1);
        if(!u or !l)
            return 0;
        return max(u, l);
    }
    void insert(Pt p)
    {
        U.insert(p);
        L.insert(p * -1);
    }
    int size()
    {
        int ans = U.se.size() + L.se.size();
        return ans <= 2 ? ans / 2 : ans - 2;
    }
}; // include ori
