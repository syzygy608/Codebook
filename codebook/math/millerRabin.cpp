bool miller_rabin(ll n, ll a)
{
    if(n < 5)
        return n == 2 || n == 3;
    ll cnt = __builtin_ctz(n - 1), m = (n - 1) >> cnt;
    ll x = pow(a, m, n);
    if(x == 1 || x == n - 1)
        return true;
    for(int i = 0; i < cnt - 1; ++i)
    {
        x = (ll)(x * x) % n;
        if(x == 1)
            return false;
        if(x == n - 1)
            return true;
    }
    return false;
}
// 要先檢查是否等於arr中檢查用元素
