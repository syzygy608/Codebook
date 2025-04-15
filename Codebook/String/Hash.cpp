bool isPrime(int n)
{
    if(n <= 1)
        return false;
    for(int i = 2; i * i <= n; ++i)
        if(n % i == 0)
            return false;
    return true;
}

int findPrime(int n)
{
    while(!isPrime(n))
        n++;
    return n;
}
mt19937 rng(std::chrono::steady_clock::now().time_since_epoch().count());
const int P = findPrime(rng() % 900000000 + 100000000);
const int BASE = 31;

struct Hash
{
    std::vector<ll> h, p;
    Hash(std::string &s)
    {
        int n = s.size();
        h.assign(n + 1, 0);
        p.assign(n + 1, 0);
        for(int i = 0; i < n; i++)
            h[i + 1] = (BASE * h[i] + s[i] - 'a' + 1) % P;
        p[0] = 1;
        for(int i = 0; i < n; i++)
            p[i + 1] = (BASE * p[i]) % P;
    }
    // [l, r), 0-based
    ll get(int l, int r)
    {
        if(l >= r) return 0;
        ll val = (h[r] - (h[l] * p[r - l]) % P + P) % P;
        return val;
    }
    ll getHash(std::string &s)
    {
        ll hash = 0;
        for(char c : s)
            hash = (BASE * hash + (c - 'a' + 1)) % P;
        return hash;
    }
};