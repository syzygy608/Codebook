struct Node
{
    int pri, size;
    char val;
    Node *lc, *rc;
    Node(char c)
    {
        pri = rand();
        size = 1;
        val = c;
        lc = rc = nullptr;
    }
};
int size(Node *Treap)
{
    if(!Treap)
        return 0;
    else
        return Treap->size;
}
void split(Node *Treap, Node *&left, Node *&right, int k)
{
    if(!Treap)
        left = right = nullptr;
    else
    {
        if(size(Treap->lc) < k)
        {
            split(Treap->rc, Treap->rc, right, k - size(Treap->lc) - 1);
            left = Treap;
        }
        else
        {
            split(Treap->lc, left, Treap->lc, k);
            right = Treap;
        }
        Treap->size = size(Treap->lc) + size(Treap->rc) + 1;
    }
}
void merge(Node *&Treap, Node *left, Node *right)
{
    if(!left)
        Treap = right;
    else if(!right)
        Treap = left;
    else
    {
        if(left->pri < right->pri)
        {
            merge(left->rc, left->rc, right);
            Treap = left;
        }
        else
        {
            merge(right->lc, left, right->lc);
            Treap = right;
        }
        Treap->size = size(Treap->lc) + size(Treap->rc) + 1;
    }
}
void DFS_print(Node *Treap)
{
    if(!Treap)
        return;
    DFS_print(Treap->lc);
    cout << Treap->val << '\n';
    DFS_print(Treap->rc);
}
