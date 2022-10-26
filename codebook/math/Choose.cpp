const ll MAXN = 100005, ll mod = 1998244353;
ll pre[MAXN];
ll pre_i[MAXN];
ll inv[MAXN];

ll f_pow(ll a, ll b)
{
    ll base = a, cou = 1;
    while(b)
    {
        if(b & 1)
            cou *= base;
        base *= base;
        cou %= mod;
        base %= mod;
        b >>= 1;
    }
    return cou;
}

ll f_inv(ll n)
{
    return f_pow(n, mod - 2);
}

void build(ll n)
{
    pre[0] = pre[1] = 1;
    pre_i[0] = pre_i[1] = 1;
    inv[0] = inv[1] = 1;
    for(int i = 2; i <= n; ++i)
    {
        pre[i] = pre[i - 1] * i % mod;
        inv[i] = f_inv(i);
        pre_i[i] = pre_i[i - 1] * inv[i] % mod;
    }
}
ll C(ll n, ll m)
{
    return pre[n] * pre_i[m] % mod * pre_i[n - m] % mod;
}