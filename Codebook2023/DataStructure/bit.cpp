struct FT
{
    // 0 based
    vector<ll> s;
    FT(int n) : s(n) {}
    void update(int pos, ll dif)
    {
        for(; pos < sz(s); pos |= pos + 1)
            s[pos] += dif;
    }
    ll query(int pos)
    {
        // [0, pos)
        ll res = 0;
        for(; pos > 0; pos &= pos - 1)
            res += s[pos - 1];
        return res;
    }
    int lower_bound(ll sum)
    {// min pos st sum of [0, pos] >= sum
        // Returns n if no sum is >= sum, or -1 if empty sum is.
        if(sum <= 0) return -1;
        int pos = 0;
        for(int pw = 1 << 25; pw; pw >>= 1)
            if(pos + pw <= sz(s) && s[pos + pw-1] < sum)
                pos += pw, sum -= s[pos-1];
        return pos;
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
