// 1based, w = input, we for seg, 1 ~ idn is range
void dfs(int now, int fa)
{
    dep[now] = dep[fa] + 1;
    sz[now] = 1;
    far[now] = fa;
    mxson[now] = 0;
    for(auto v: graph[now])
    {
        if(v != fa)
        {
            dfs(v, now);
            sz[now] += sz[v];
            if(sz[v] > sz[mxson[now]])
                mxson[now] = v;
        }
    }
}

void dfs2(int now, int top)
{
    topf[now] = top;
    id[now] = ++idn;
    we[idn] = w[now];
    if(mxson[now])
        dfs2(mxson[now], top);
    for(auto v: graph[now])
        if(v != far[now] && v != mxson[now])
            dfs2(v, v);
}

ll query_range(int x, int y)
{
    ll res = 0;
    while(topf[x] != topf[y])
    {
        if(dep[topf[x]] < dep[topf[y]])
            swap(x, y);
        res = (res + sgt.query(1, 1, idn, \
            id[topf[x]], id[x])) % mod;
        x = far[topf[x]];
    }
    if(id[x] > id[y])
        swap(x , y);
    res = (res + sgt.query(1, 1, idn, \
        id[x], id[y])) % mod;
    return res;
}

ll query_son(int x)
{
    ll res = 0;
    res = (res + sgt.query(1, 1, idn, \
        id[x], id[x] + sz[x] - 1)) % mod;
    return res;
}