struct Treap{
    int val, pri, sz, tag;
    Treap *l, *r;
    Treap(int c): val(c), pri(rand()), size(1), tag(0), l(NULL), r(NULL){}
    void addTag(int v){
        tag += v;
        val += v * sz;
    }
    ~Treap(){
        if(l) delete l;
        if(r) delete r;
    }
}*root;
inline int getSz(Treap *t) { return t?t->sz:0;}
void push(Treap *t)
{
    for(auto ch : {t->l, t->r})
        if(ch && t->tag)
            ch->addTag(tag);
    t->tag = 0;
}
void pull(Treap *t)
{
    t->sz = 1 + getSz(t->l) + getSz(t->r);
}
void traverse(Treap *t)
{
    if(t->l)
        traverse(t->l);
    if(t->r)
        traverse(t->r);
    pull(t);
}
Treap *build(vector<int> &v)
{
    vector<Treap*>st;
    for(auto i : v)
    {
        Treap *nd = new Treap(i);
        while(!st.empty() && st.back()->pri < nd->pri)
        {
            nd->l = st.back();
            st.pop_back();
        }
        if(!st.empty())
            st.back()->r = nd;
        st.push_back(nd);
    }
    traverse(st[0]);
    return st[0];
}
void split(Treap *t, Treap *&a, Treap *&b, int k)
{
    if(!t)
        a = b = NULL;
    else if(getSz(t->l) + 1 <= k)
    {
        a = t;
        push(a);
        split(t->r, a->r, b, k - getSz(t->l) - 1);
        pull(a);
    }
    else
    {
        b = t;
        push(b);
        split(t->l, a, b->l, k);
        pull(b);
    }
}
Treap* merge(Treap* a, Treap* b)
{
    if(!a || !b)
        return a ? a : b;
    if(a->pri > b->pri)
    {
        push(a);
        a->r = merge(a->r, b);
        pull(a);
        return a;
    }
    else
    {
        push(b);
        b->l = merge(a, b->l);
        pull(b);
        return b;
    }
}
void cutAndPaste(Treap *&t, int l, int r)
{
    Treap *a, *b, *c;
    split(t, a, b, l - 1);
    split(b, b, c, r - l + 1);
    t = merge(merge(a, c), b);
}