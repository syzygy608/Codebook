struct SegmentTree
{
    struct Node
    {
        int val;
        int tag;
        Node(): val(0), tag(0){}
        // mx = -inf, mn = inf, sum = 0, gcd = 1, lcm = 1
        Node operator + (const Node &rhs) const
        {
            Node ret;
            ret.val = val + rhs.val;
            return ret;
        }
    };
    int inline id(int l, int r){return (l + r) | (l != r);}
    int n;
    vector<Node> tree;
    SegmentTree(int n): n(n), tree(n << 1){}
    void push_up(int l, int r)
    {
        int mid = (l + r) >> 1;
        tree[id(l, r)] = tree[id(l, mid)] + tree[id(mid + 1, r)];
    }
    void pull_down(int l, int r)
    {
        int mid = (l + r) >> 1;
        if(tree[id(l, r)].tag)
        {
            tree[id(l, mid)].tag += tree[id(l, r)].tag;
            tree[id(mid + 1, r)].tag += tree[id(l, r)].tag;
            tree[id(l, mid)].val += tree[id(l, r)].tag * (mid - l + 1);
            tree[id(mid + 1, r)].val += tree[id(l, r)].tag * (r - mid);
            tree[id(l, r)].tag = 0;
        }
    }  
    void build(int l, int r, vector<int> &arr)
    {
        if(l == r)
        {
            tree[id(l, r)].val = arr[l];
            return;
        }
        int mid = (l + r) >> 1;
        build(l, mid, arr);
        build(mid + 1, r, arr);
        push_up(l, r);
    }
    void update(int l, int r, int ql, int qr, int val)
    {
        if(ql <= l && r <= qr)
        {
            tree[id(l, r)].tag += val;
            return;
        }
        pull_down(l, r);
        int mid = (l + r) >> 1;
        if(ql <= mid)
            update(l, mid, ql, qr, val);
        if(qr > mid)
            update(mid + 1, r, ql, qr, val);
        push_up(l, r);
    }
    Node query(int l, int r, int ql, int qr)
    {
        if(ql <= l && r <= qr)
            return tree[id(l, r)];
        pull_down(l, r);
        int mid = (l + r) >> 1;
        Node ret;
        if(ql <= mid)
            ret = ret + query(l, mid, ql, qr);
        if(qr > mid)
            ret = ret + query(mid + 1, r, ql, qr);
        return ret;
    }
};