pair<ll, ll> exgcd(int a, int b)
{
    if(b == 0)
        return {1, 0};
    pair<ll, ll> q = exgcd(b, a % b);
    return {q.second, q.first - q.second * (a / b)};
}

ll inverse(ll a, ll b)
{
    if(__gcd(a, b) != 1)
        return -1;
    pair<ll, ll> aa = exgcd(a, b);
    return (aa.x % b + b) % b;
}