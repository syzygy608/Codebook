ll p[53];
void add(ll x)
{
    for(ll i = 52; i >= 0; --i)
    {
        if(((x >> i) & 1ll) == 0)
            continue;
        if(!p[i])
        {
            p[i] = x;
            break;
        }
        x ^= p[i];
    }
}