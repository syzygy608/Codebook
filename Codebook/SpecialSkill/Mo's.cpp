struct query
{
    int L{}, R{}, blk{};
};

void solve()
{
    vector<int> idx(q), ans(q);
    vector<query> qry(q);
    int B = max(n / max(1, (int)sqrt(q)), 1);
    for(int i = 0; i < q; ++i)
    {
        cin >> qry[i].L >> qry[i].R;
        qry[i].L--, qry[i].R--; // [], 0 based
        qry[i].blk = qry[i].L / B;
    }
    iota(all(idx), 0);
    sort(all(idx),
         [&](int a, int b)
         {
             if(qry[a].blk != qry[b].blk)
                 return qry[a].L < qry[b].L;
             return (qry[a].blk & 1) ? (qry[a].R > qry[b].R) : (qry[a].R < qry[b].R);
         });
    int cur = 0, l = 0, r = -1;
    auto add = [&](int id) {};
    auto del = [&](int id) {};
    for(int i : idx)
    {
        while(r < qry[i].R)
            add(++r);
        while(l > qry[i].L)
            add(--l);
        while(r > qry[i].R)
            del(r--);
        while(l < qry[i].L)
            del(l++);
        ans[i] = cur;
    }
}