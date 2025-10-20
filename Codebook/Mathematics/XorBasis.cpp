vector<ll> p;
void add(ll x)
{
    for(ll i : p)
        x = min(x, x ^ i);
    if(x)
        p.push_back(x);
}