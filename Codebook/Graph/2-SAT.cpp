const int N = 1005; // O(nm)
struct Two_SAT
{
    bitset<N> mark;
    int Next[N], Head[N], to[N], e, n;
    void Init(int n)
    {
        this->n = n;
        mark.reset();
        memset(Head, 0, sizeof(Head)); 
        e = 0;
    }
    void add_edge(int u, int v)
    {
        to[++e] = v;
        Next[e] = Head[u];
        Head[u] = e;
    }
    void Add(int x, int xv, int y, int yv)
    {
        x = x << 1 | xv; 
        y = y << 1 | yv;
        add_edge(x, y);
        add_edge(y ^ 1, x ^ 1);
    }//(x,xv) -> (y,yv)
    int sta[N], top;
    bool dfs(int x)
    {
        if(mark[x ^ 1])
            return false;
        if(mark[x])
            return true;
        sta[++top] = x; mark[x] = true;
        for(int i = Head[x]; i; i = Next[i])
            if(!dfs(to[i]))
                return false;
        return true;
    }
    bool Solve()
    {
        for(int i = 2; i <= 2 * n; i += 2)
        {
            if(!mark[i] && !mark[i ^ 1])
            {
                top = 0;
                if(!dfs(i))
                {
                    while(top)
                        mark[sta[top--]] = false;
                    if(!dfs(i ^ 1))
                        return false;
                }
            }
        }
        return true;
    }
}T;

inline void Out()
{
    for(int i = 1; i <= n; ++i)
        for(int j : {0, 1})
            if(T.mark[i << 1 | j])
                cout << opt[i][j] << '\n';
}
