vector<int> minp, primes;
void sieve(int n)
{
    minp.assign(n + 1, 0);
    primes.clear();
    for(int i = 2; i <= n; i++)
    {
        if(minp[i] == 0)
        {
            minp[i] = i;
            primes.push_back(i);
        }
        for(auto p : primes)
        {
            if(i * p > n)
                break;
            minp[i * p] = p;
            if(p == minp[i])
                break;
        }
    }
}
vector<int> factorial(int x)
{
    vector<int> res;
    while(x > 1)
    {
        res.push_back(minp[x]);
        x /= minp[x];
    }
    return res;
}