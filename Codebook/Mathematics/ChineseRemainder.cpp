pair<ll, ll> CRT(ll x1, ll m1, ll x2, ll m2)
{
    ll g = gcd(m1, m2);
    if((x2 - x1) % g)
        return {-1, -1};
    m1 /= g, m2 /= g;
    pair<ll, ll> p = extgcd(m1, m2);
    ll lcm = m1 * m2 * g;
    ll res = p.first * (x2 - x1) * m1 + x1;
    return {((res % lcm) + lcm) % lcm, lcm};
}

// 多個方程的廣義 CRT，返回 {最小非負解, LCM} 或
// {-1, -1} 如果無解
pair<ll, ll> general_CRT(int n, ll *a, ll *m)
{
    pair<ll, ll> current = {a[0], m[0]};
    for(int i = 1; i < n; i++)
    {
        current = CRT(current.first, current.second, a[i], m[i]);
        if(current.first == -1)
            return {-1, -1};
    }
    return current;
}