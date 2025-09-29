struct Node
{
    ll val{}, tag{};
};
vector<Node> SGT;
int id(int L, int R)
{
    return ((L + R) | (L != R));
}
void pull(int L, int R)
{
    Node &u = SGT[id(L, R)];
    int M = (L + R) >> 1;
    u.val = SGT[id(L, M)].val + SGT[id(M + 1, R)].val;
}
void push(int L, int R)
{
    Node &u = SGT[id(L, R)];
    if(!u.tag)
        return;
    u.val += (R - L + 1LL) * u.tag; 
    if(L != R)
    {
        int M = (L + R) >> 1;
        SGT[id(L, M)].tag += u.tag;
        SGT[id(M + 1, R)].tag += u.tag;
    }
    u.tag = 0;
}
void update(int L, int R, int qL, int qR, int v)
{
    Node &u = SGT[id(L, R)];
    push(L, R);
    if(qR < L || qL > R)
        return;
    if(qL <= L && R <= qR)
    {
        u.tag += v;
        push(L, R);
        return;
    }
    int M = (L + R) >> 1;
    update(L, M, qL, qR, v);
    update(M + 1, R, qL, qR, v);
    pull(L, R);
}
ll qry(int L, int R, int qL, int qR)
{
    Node &u = SGT[id(L, R)];
    push(L, R);
    if(qR < L || qL > R)
        return {};
    if(qL <= L && R <= qR)
        return u.val;
    int M = (L + R) >> 1;
    return (qry(L, M, qL, qR) + qry(M + 1, R, qL, qR));
}
// vector<Node>().swap(SGT); to clear
// SGT.assign((n << 1), Node()); to initialize, 0-based