int pos[50005],a[50005],flag[50005],ans[50005];
struct node
{
    int L,R,id;
}Q[50005];

int cmp(node A,node B)
{
    if(pos[A.L] == pos[B.L])
        return (pos[A.L] & 1) ? A.R > B.R : A.R < B.R;
    return pos[A.L] < pos[B.L];
}

void add(int x){}
void del(int x){}

int main()
{
    int i, j, n, m, sz , L, R;
    cin >> n >> m;
    sz = sqrt(n);
    for(i = 1; i <= n; ++i)
    {
        cin >> a[i];
        pos[i] = i / sz;
    }
    for(i = 1; i <= m; ++i)
    {
        cin >> Q[i].L >> Q[i].R;
        Q[i].id = i;
    }
    sort(Q + 1, Q + m + 1, cmp);
    L = 1, R = 0, res = 0;
    for(i = 1; i <= m; ++i)
    {
        while(L < Q[i].L)
            L++, del(L - 1);
        while(L > Q[i].L)
            add(L - 1), L--;
        while(R < Q[i].R)
            R++, add(R);
        while(R > Q[i].R)
            del(R), R--;
        // calculate answer ans[i]=
    }

}