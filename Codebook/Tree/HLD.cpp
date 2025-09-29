int dep[N], sz[N], far[N], mxson[N], topf[N], idx[N], timer = -1;
ll w_timed[N], node_w[N];
void dfs(int now, int fa)
{
    dep[now] = dep[fa] + 1;
    sz[now] = 1;
    far[now] = fa;
    mxson[now] = 0;
    for(auto v: G[now])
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
    idx[now] = ++timer;
    w_timed[timer] = node_w[now];
    if(mxson[now])
        dfs2(mxson[now], top);
    for(auto v: G[now])
        if(v != far[now] && v != mxson[now])
            dfs2(v, v); // new chain
}
ll query_path(int x, int y)
{
    ll res = 0;
    while(topf[x] != topf[y])
    {
        if(dep[topf[x]] < dep[topf[y]])
            swap(x, y);
        res = (res + qry(0, timer, idx[topf[x]], idx[x])) % mod;
        x = far[topf[x]];
    }
    if(idx[x] > idx[y])
        swap(x, y);
    res = (res + qry(0, timer, idx[x], idx[y])) % mod;
    return res;
}
ll query_subtree(int x)
{
    return qry(0, timer, idx[x], idx[x] + sz[x] - 1);
}