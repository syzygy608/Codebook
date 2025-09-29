struct BIT
{
    vector<ll> s;
    int n;
    BIT(int _n) : s(_n + 1), n(_n) {}
    int lowbit(int x) {return x & (-x);}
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
            if((id + (1 << i)) > n)
                continue;
            if(res + s[id + (1 << i)] < k)
            {
                id += (1 << i);
                res += s[id];
            }
        }
        return id + 1;
    }
};
// BIT 2D: lowbit on x then y