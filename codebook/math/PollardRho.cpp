bool isprime[MAX];
int factors[MAX / 100], total;

void sieve()
{
    memset(isprime, true, sizeof(isprime));
    isprime[1] = false;
    for(int i = 4; i <= MAX; i += 2)
        isprime[i] = false;
    for(int i = 3; i <= LMT; i += 2)
        if(isprime[i])
            for(int j = i * i, k = i << 1; j <= MAX; j += k)
                isprime[j] = false;
}

int pollard_rho(int n)
{
    if(n % 2 == 0)
        return 2;
    int x = rand() % n + 1;
    int c = rand() % n + 1;
    int y = x;
    int g = 1;
    //fn is f(x) = x*x + c
    while(g == 1)
    {
        x = ((x * x) % n + c) % n;    
        y = ((y * y) % n + c) % n;
        y = ((y * y) % n + c) % n;
        g = __gcd(abs(x - y), n);
    }
    return g;
}

void factorize(int n) // O(n^1/4)   
{
    if(n == 1)
        return;
    if(isprime[n])
    {
        factors[total++] = n;
        return;
    }
    int divisor = pollard_rho(n);
    factorize(divisor);
    factorize(n / divisor);
}