struct Node
{
    int L, R;
    ll val, lazy_val;
    Node *lc, *rc;
    void pull()
    {
        val = min(lc->val, rc->val);
    }
    void push()
    {
        if(!lazy_val)
            return;
        if(L != R)
        {
            lc->val = lazy_val;
            rc->val = lazy_val;
            lc->lazy_val = lazy_val;
            rc->lazy_val = lazy_val;
        }
        lazy_val = 0;
    }
};
void update(Node *r, int ql, int qr, ll val)
{
    if(ql <= r->L && r->R <= qr)
    {
        r->val = val;
        r->lazy_val = val;
        return;
    }
    r->push();
    int mid = r->L + r->R >> 1;
    if(!r->lc)
        r->lc = new Node();
    if(!r->rc)
        r->rc = new Node();
    if(ql <= mid)
        update(r->lc, ql, qr, val);
    if(qr > mid)
        update(r->rc, ql, qr, val);
    r->pull();
}
ll qry(Node *r, int ql, int qr) 
{
    if(ql <= r->L && r->R <= qr)
        return r->val;
    r->push();
    int mid = r->L + r->R >> 1;
    ll res = 1ll<<60;
    if(ql <= mid)
        res = min(res, qry(r->lc, ql, qr));
    if(qr > mid)
        res = min(res, qry(r->rc, ql, qr));
    r->pull();
    return res;
}