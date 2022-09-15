const int N = 1000000;
vector<int> lp(N + 5, 0);
vector<int> prime;

void linear_sieve()
{
    for(int i = 2; i <= N; ++i)
    {
        if(lp[i] == 0)
        {
            lp[i] = i;
            prime.push_back(i);
        }
        for(int j = 0; j < (int)prime.size() && \
        prime[j] <= lp[i] && i * prime[j] <= N; ++j)
            lp[i * prime[j]] = prime[j];
    }
}