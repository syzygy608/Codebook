const int N = 100005;
#define MID ((l + r) >> 1)
template <class T> struct Tree
{
    vector<T> val, tag;
    vector<int> lc, rc;
    int idx = 1 Tree(int n)
    {
        int size = n << 1;
        val.resize(size);
        tag.resize(size);
        lc.resize(size);
        rc.resize(size);
    }
    void pull(int x) { val[x] = val[lc[x]] + val[rc[x]]; }
    void pl(int x)
    {
        if(!lc[x])
            lc[x] = ++idx;
    }
    void pr(int x)
    {
        if(!rc[x])
            rc[x] = ++idx;
    }
    void push(int x, int l, int r)
    {
        if(!tag[x])
            return;
        val[x] += (r - l + 1LL) * tag[x];
        if(l != r)
        {
            pl(x), pr(x);
            tag[lc[x]] += tag[x];
            tag[rc[x]] += tag[x];
        }
        tag[x] = 0;
    }
    void update(int x, int l, int r, int ql, int qr, T v)
    {
        push(x, l, r);
        if(qr < l || ql > r)
            return;
        if(ql <= l && r <= qr)
        {
            tag[x] += v;
            push(x, l, r);
            return;
        }
        update(lc[x], l, MID, ql, qr, v);
        update(rc[x], MID + 1, r, ql, qr, v);
        pull(x);
    }

    T query(int x, int l, int r, int ql, int qr)
    {
        push(x, l, r);
        if(qr < l || ql > r)
            return {};
        if(ql <= l && r <= qr)
            return val[x];
        T res = query(lc[x], l, MID, ql, qr);
        res += query(rc[x], MID + 1, r, ql, qr);
        return res;
    }
};