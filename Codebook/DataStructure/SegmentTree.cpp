struct Node
{
    ll val, tag;
    Node *lc, *rc;
    Node() :
        val(0), tag(0) {}
    void pull()
    {
        val = lc->val + rc->val;
    }
    void push(int L, int R)
    {
        if(!tag)
            return;
        if(R != L)
        {
            int mid = (L + R) >> 1;
            lc->val += (mid - L + 1ll) * tag;
            rc->val += (R - mid) * 1ll * tag;
            lc->tag += tag;
            rc->tag += tag;
        }
        tag = 0;
    }
};
Node st[N << 1], *last_node = st;
int arr[N];
void build(Node *u, int L, int R)
{
    if(L == R)
    {
        u->val = arr[L];
        return;
    }
    int mid = (L + R) >> 1;
    u->lc = ++last_node;
    u->rc = ++last_node;
    build(u->lc, L, mid);
    build(u->rc, mid + 1, R);
    u->pull();
}
void update(Node *u, int L, int R, int ql, int qr, int v)
{
    if(ql <= L && R <= qr)
    {
        u->val += (R - L + 1ll) * v;
        u->tag += v;
        return;
    }
    u->push(L, R);
    int mid = (L + R) >> 1;
    if(ql <= mid)
        update(u->lc, L, mid, ql, qr, v);
    if(qr > mid)
        update(u->rc, mid + 1, R, ql, qr, v);
    u->pull();
}
ll qry(Node *u, int L, int R, int ql, int qr)
{
    if(ql <= L && R <= qr)
        return u->val;
    u->push(L, R);
    int mid = (L + R) >> 1;
    ll res = 0;
    if(ql <= mid)
        res += qry(u->lc, L, mid, ql, qr);
    if(qr > mid)
        res += qry(u->rc, mid + 1, R, ql, qr);
    return res;
}
// fill(begin(st), end(st), Node());
// Node *root = st;
// last_node = root;
// build(root, 1, n);