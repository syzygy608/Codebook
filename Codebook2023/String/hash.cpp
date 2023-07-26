const ll P1 = 75577;
const ll P2 = 12721;    // 多一個質數 p2
const ll MOD = 998244353;
pair<ll,ll> Hash[maxn];    //Hash[i] 為字串 [0,i] 的 hash值
pair<ll,ll> pw[maxn];      //pw[i] 為 P1^i, P2^i
void build(const string& s)
{
    pair<ll,ll> val = make_pair(0,0);
    pw[0] = make_pair(1,1);
    for(int i = 0; i < s.size(); ++i)
    {
        val.first = (val.first * P1 + s[i]) % MOD;
        val.second = (val.second * P2 + s[i]) % MOD;
        Hash[i] = val;
        if(i)
        {
            pw[i].first = pw[i-1].first * P1 % MOD;
            pw[i].second = pw[i-1].second * P2 % MOD;
        }
    }
}
ll query(int l, int r)
{
    // [l,r] 的 hash 值
    ll h1 = Hash[r].first;
    if(l)
        h1 = (h1 - Hash[l-1].first * pw[r-l+1].first % MOD + MOD) % MOD;
    ll h2 = Hash[r].second;
    if(l)
        h2 = (h2 - Hash[l-1].second * pw[r-l+1].second % MOD + MOD) % MOD;
    return h1 * MOD + h2;
}
