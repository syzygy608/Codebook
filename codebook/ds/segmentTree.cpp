const int maxn = 2e5 + 5;
ll seg[maxn << 2];
ll arr[maxn];

void build(int index, int l, int r)
{
    if(l == r)
    {
        seg[index] = arr[l];
        return;
    }
    int mid = (l + r) / 2;
    build(index << 1, l, mid);
    build(index << 1 | 1, mid + 1, r);
    seg[index] = seg[index<<1] + seg[index<<1|1];
    return;
}

void update(int pos, int val, int index, int l, int r)
{
    if(l == r)
    {
        seg[index] = val;
        return;
    }
    int mid = (l + r) / 2;
    if(pos <= mid)
        update(pos, val, index << 1, l, mid);
    else
        update(pos, val, index << 1 | 1, mid + 1, r);
    seg[index] = seg[index<<1] + seg[index<<1|1];
    return;
}

ll query(int ql, int qr, int index, int l, int r)
{
    if(ql <= l && r <= qr)
        return seg[index];
    int mid = (l + r) / 2;
    if(qr <= mid)
        return query(ql, qr, index << 1, l, mid);
    else if(ql > mid)
        return query(ql, qr, index << 1 | 1, mid + 1, r);
    else
        return query(ql, qr, index << 1, l, mid) + query(ql, qr, index << 1 | 1, mid + 1, r);
}