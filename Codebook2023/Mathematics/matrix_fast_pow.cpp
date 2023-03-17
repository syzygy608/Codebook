#define N 2
typedef ll long long;
typedef vector<ll> vi;
typedef vector<vi> vvi;

const ll M = 1073676287;

vvi mul(vvi x, vvi y)
{
    vvi r(N, vi(N));
    for(int j = 0; j < N; ++j)
        for(int k = 0; k < N; ++k)
            for(int l = 0; l < N; ++l)
                r[j][k] = (r[j][k] + \
                    x[j][l] * y[l][k] % M) % M;
    return r;
}

vvi modpow(vvi x, ll n)
{
    if(n == 0)
    {
        vvi r(N, vi(N));
        for(int i = 0; i < N; ++i)
            r[i][i] = 1;
        return r;
    }
    vvi u = modpow(x, n / 2);
    u = mul(u, u);
    if(n % 2)
        u = mul(u, x);
    return u;
}