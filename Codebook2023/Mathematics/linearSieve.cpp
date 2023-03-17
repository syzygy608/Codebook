const int N = 10000;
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
        for(int p1: prime)
        {
            if(p1 * i > N)
                break;
            lp[p1 * i] = i;
            if(i % p1 == 0)
                break;
        }
    }
}