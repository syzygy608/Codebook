mt19937 gen(chrono::steady_clock::now().time_since_epoch().count()); 
// include chrono and random
uniform_int_distribution<int> dis(0, 1000000000);
const int inf = 1e9;
typedef struct Node
{
    int val, size, cnt, w;
    struct Node *l, *r;
    Node(int x)
    {
        val = x, size = cnt = 1, w = dis(gen);
        l = r = NULL;
    }
    void update_son()
    {
        size = cnt;
        if(l != NULL)
            size += l->size;
        if(r != NULL)
            size += r->size;
    }
}Node;
Node *built()
{
    Node* rt = new Node(inf);
    rt->l = new Node(-inf);
    rt->w = -inf, rt->l->w = -inf;
    rt->update_son();
    return rt;
}
Node *root = built();
void left_rotate(Node*& a)
{
    Node* b=a->r;
    a->r=b->l, b->l=a, a=b;
    a->update_son(), a->l->update_son();
}
void right_rotate(Node*& a)
{
    Node* b=a->l;
    a->l=b->r, b->r=a, a=b;
    a->update_son(), a->r->update_son();
}
int size(Node *node)
{
    return node ? node->size : 0;
}
void insert(Node*& node, int val)
{
    if(!node)
    {
        node = new Node(val);
        return;
    }
    if(val == node->val)
        node->cnt++;
    else if(val < node->val)
    {
        insert(node->l, val);
        if(node->l->w < node->w)
            right_rotate(node);
    }
    else
    {
        insert(node->r, val);
        if(node->r->w < node->w)
            left_rotate(node);
    }
    node->update_son();
}
void del(Node*& node, int val)
{
    if(val < node->val)
        del(node->l, val);
    else if( node->val < val)
        del(node->r, val);
    else
    {
        if(node->cnt > 1)
        {
            node->cnt--;
            node->update_son();
            return;
        }
        if(node->l == NULL && node->r == NULL)
        {
            delete node;
            node=NULL;
            return;
        }
        if(node->l == NULL)
        {
            left_rotate(node);
            del(node->l,val);
        }
        else if(node->r == NULL)
        {
            right_rotate(node);
            del(node->r,val);
        }
        else
        {
            if(node->l->w < node->r->w)
            {
                right_rotate(node);
                del(node->r,val);
            }
            else
            {
                left_rotate(node);
                del(node->l,val);
            }
        }
    }
    node->update_son();
}
int val_to_rank(Node *node, int val)
{
    if(val == node->val) return size(node->l) + 1;
    else if(val < node->val) return val_to_rank(node->l,val);
    else return size(node->l) + node->cnt + val_to_rank(node->r,val);
}
int rank_to_val(Node *node, int rank)
{
    if(rank <= size(node->l)) return rank_to_val(node->l,rank);
    else if(rank <= size(node->l) + node->cnt) return node->val;
    else return rank_to_val(node->r,rank - size(node->l) - node->cnt);
}
int pref(Node* p, int val)
{//小於val且最大的數
    int pre=0;
    while(p)
    {
        if(val <= p->val)  p=p->l;
        else pre=p->val,p=p->r;
    }
    return pre;
}
int suff(Node* p, int val)
{//大於val寫最小的數
    int suf=0;
    while(p)
    {
        if(val >= p->val)  p=p->r;
        else suf=p->val,p=p->l;
    }
    return suf;
}