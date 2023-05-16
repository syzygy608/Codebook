for(int i = 1; i <= L; ++i)
{
    par[i] = -1;
    answer[i] = 0;
}

for(int i = m - 1; i >= 0; --i)
{
    int l = query[i].l;
    int r = query[i].r;
    int c = query[i].c;
    for(int v = find_set(l); v <= r; v = find_set(v))
    {
        answer[v] = c;
        union_set(v, v + 1); // par[v] = v + 1;
    }
}