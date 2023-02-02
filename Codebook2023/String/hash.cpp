vector<ll> rh;
void build()
{
    rh[0] = s[0]-'a'+1;
    for(int i = 1; i < s.size(); ++i)
    {
        rh[i] = rh[i-1]*p + (s[i]-'a'+1);
        rh[i] %= MOD;
    }
}
ll query(int l, int r)
{
    ll ret = rh[r] - (l ? rh[l-1] * pe[r-l+1] : 0);
    ret = (ret % MOD + MOD) % MOD;
    return ret;
}
// p = 131, M = 1e9 + 7, 1e8+7, 998244353