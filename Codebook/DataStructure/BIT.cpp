struct FT
{
    vector<ll> s;
    int n;
    FT(int _n) : s(_n + 1), n(_n) {}
    int lowbit(int x) {return x&(-x);}
    void build(vector<int> &a)
    {
        for(int i = 1; i <= n; ++i)
        {
            s[i] += a[i];
            int j = i + lowbit(i);
            if(j <= n)bit[j] += bit[i];
        }
    }
    ll get(int r)
    {
        ll ret = 0;
        while(r)
        {
            ret += s[r];
            r -= lowbit(r);
        }        
        return ret;
    }
    void add(int x, int v)
    {
        while(x <= n)
        {
            s[x] += v;
            x += lowbit(x);
        }
    }
    int findk(int k)
    {
        int id = 0, res = 0;
        int mx = __lg(n) + 1;
        for(int i = mx; i >= 0; --i)
        {
            if((id | (1 << i)) > n)
                continue;
            if(res + s[id | (1 << i)] < k)
                id |= (1 << i);
                res += s[id];
        }
        return id + 1;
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
