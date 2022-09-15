const int maxn = 2e5 + 5;

struct Node
{
    ll data, tag;
};

Node seg[maxn << 2];
ll arr[maxn];

ll get_val(int l, int r, int index)
{
    return (r - l + 1) * seg[index].tag + seg[index].data;
}

void pull(int l, int r, int index)
{
    int mid = (l + r) / 2;
    seg[index].data = get_val(l, mid, index << 1) + get_val(mid + 1, r, index << 1 | 1);
}

void push(int l, int r, int index)
{
    seg[index].data = get_val(l, r, index);
    seg[index<<1].tag += seg[index].tag;
    seg[index<<1|1].tag += seg[index].tag;
    seg[index].tag = 0;
}

void build(int index, int l, int r)
{
    if(l == r)
    {
        seg[index].data = arr[l];
        seg[index].tag = 0;
        return;
    }
    int mid = (l + r) / 2;
    build(index << 1, l, mid);
    build(index << 1 | 1, mid + 1, r);
    seg[index].data = seg[index << 1].data + seg[index << 1 | 1].data;
    return;
}

ll query(int ql, int qr, int l, int r, int index = 1)
{
    if(qr < l || r < ql)
        return 0;
    if(ql <= l && r <= qr)
        return get_val(l, r, index);
    push(l, r, index);
    int mid = (l + r) / 2;
    return query(ql, qr, l, mid, index<<1) + query(ql, qr, mid + 1, r, index<<1|1);
}

void update(int ql, int qr, int val, int l, int r, int index = 1)
{
    if(qr < l || r < ql)
        return;
    if(ql <= l && r <= qr)
    {
        seg[index].tag += val;
        return;
    }
    push(l, r, index);
    int mid = (l + r) / 2;
    update(ql, qr, val, l, mid, index<<1);
    update(ql, qr, val, mid + 1, r, index<<1|1);
    pull(l, r, index);
}