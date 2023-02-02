ll tree[N << 2];
ll lazy[N << 2];
int a[N];
#define lson ((root<<1))
#define rson ((root<<1)+1)
#define mid (l + r >> 1)
void build(int root = 1, int l, int r)
{
    if(l == r)
    {
        tree[root] = a[l];
        return;
    }
    build(lson, l, mid);
    build(rson, mid + 1, r);
    tree[root] = tree[lson] + tree[rson];
}
void fun(int root = 1, int l, int r, int v)
{
    tree[root] += (r - l + 1) * v;
    lazy[root] += v;
}
void pushdown(int root = 1, int l, int r)
{
    fun(lson, l, mid, lazy[root]);
    fun(rson, mid + 1, r , lazy[root]);
    lazy[root] = 0;
}
void update(int root = 1, int l, int r, int lr, int rr, int v)
{
    if(r < lr || rr < l)
        return ;
    if(lr <= l && r <= rr)
    {
        fun(root, l, r , v);
        return;
    }
    pushdown(root, l, r);
    if(lr <= mid)
        update(lson, l, mid, lr, rr, v);
    if(rr > mid)
        update(rson, mid + 1 , r, lr, rr, v);
    tree[root] = tree[lson] + tree[rson];
}

ll query(int root = 1,int l, int r, int lr, int rr)
{
    ll res = 0;
    if(lr <= l && r <= rr)
        return tree[root];
    pushdown(root, l, r);
    if(lr <= mid)
        res += query(lson, l, mid, lr, rr);
    if(rr > mid)
        res += query(rson, mid + 1, r, lr, rr);
    return res;
}