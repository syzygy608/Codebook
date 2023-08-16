struct BIT1D
{
    int n, val[N];
    inline void init(int _n, int v[])
    {
        n = _n;
        for(int i = 1; i <= n; ++i)
            val[i] = 0;
        for(int i = 1; i <= n; ++i)
        {
            val[i] += v[i];
            if(i + (i & -i) <= n)
                val[i + (i & -i)] += val[i];
        }
    }
    inline void modify(int p, int v)
    {
        for(; p <= n; p += p & -p)
            val[p] += v;
    }
    inline int query(int p)
    {
        int ans = 0;
        for(; p > 0; p -= p & -p)
            ans += val[p];
        return ans;
    }
    inline int search(int v)
    {
        int sum = 0, p = 0;
        for(int i = 31 - __builtin_clz(n); i > 0; --i)
            if(p + (1 << i) <= n && 
                sum + val[p + (1 << i)] < v)
                p += 1 << i, sum += val[p];
        return p + 1;
        // find the first position that prefix sum >= v
    }
};
struct BIT2D
{
    ll BIT[N][N], n, m;
    inline void init(int _n, int _m)
    {
        n = _n, m = _m;
        for(int i = 1; i <= n; ++i)
            for(int j = 1; j <= m; ++j)
                BIT[i][j] = 0;
    }
    inline void modify(int x, int y, ll v)
    {
        for(int i = x; i <= n; i += i & -i)
            for(int j = y; j <= m; j += j & -j)
                BIT[i][j] += v;
    }
    inline ll query(int x, int y)
    {
        ll ans = 0;
        for(int i = x; i > 0; i -= i & -i)
            for(int j = y; j > 0; j -= j & -j)
                ans += BIT[i][j];
        return ans;
    }
};
