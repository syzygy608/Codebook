template <class T> struct Tree
{
    struct Node
    {
        T val{}, tag{};
        Node *lc{nullptr}, *rc{nullptr};
        void pull() { val = lc->val + rc->val; }
        void push(int l, int r)
        {
            if(!tag)
                return;
            val += (r - l + 1LL) * tag;
            if(l != r)
            {
                if(!lc)
                    lc = new Node();
                lc->tag += tag;
                if(!rc)
                    rc = new Node();
                rc->tag += tag;
            }
            tag = 0;
        }
    };
    Node *root{};
    void update(Node *&node, int l, int r, int ql, int qr, T v)
    {
        if(!node)
            node = new Node();
        node->push(l, r);
        if(qr < l || ql > r)
            return;
        if(ql <= l && r <= qr)
        {
            node->tag += v;
            node->push(l, r);
            return;
        }
        int M = (l + r) >> 1;
        update(node->lc, l, M, ql, qr, v);
        update(node->rc, M + 1, r, ql, qr, v);
        node->pull();
    }
    T query(Node *&node, int l, int r, int ql, int qr)
    {
        if(!node)
            node = new Node();
        node->push(l, r);
        if(qr < l || ql > r)
            return {};
        if(ql <= l && r <= qr)
            return node->val;
        int M = (l + r) >> 1;
        T res = 0;
        res += query(node->lc, l, M, ql, qr);
        res += query(node->rc, M + 1, r, ql, qr);
        return res;
    }
};