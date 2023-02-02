#define N 2

struct matrix
{
    int m[N][N];
    matrix()
    {
        memset(m, 0, sizeof(m));
    }
};

matrix operator * (const matrix a, const matrix b)
{
    matrix ans;
    for(int i = 0; i < N; ++i)
        for(int j = 0; j < N; ++j)
            for(int k = 0; k < N; ++k)
                ans.m[i][j] += a.m[i][k] * b.m[k][j];
    return ans;
}

matrix qpow(matrix x, int n)
{
    matrix res;
    for(int i = 0; i < N; ++i)
        res.m[i][i] = 1;
    while(n)
    {
        if(n & 1)
            res = res * x;
        x = x * x;
        n >>= 1;
    }
    return res;
}
// fab = qpow(a, n- 1) * base