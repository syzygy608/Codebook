ll euclid(ll a, ll b, ll &x, ll &y)
{
	if(!b) return x = 1, y = 0, a;
	ll d = euclid(b, a % b, y, x);
	return y -= a/b * x, d;
}
ll crt(int n, ll *a, ll *m)
{
    ll tmp = 1, res = 0;
    for(int i = 0; i < n; i++)
        tmp *= m[i];
    for(int i = 0; i < n; i++)
    {
        ll mm = tmp / m[i], x, y;
        euclid(mm, m[i], x, y);
        res = (res + a[i] * mm % tmp * x % tmp) % tmp;
    }
    return (res % tmp + tmp) % tmp;
}