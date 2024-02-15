struct Matrix
{
    int n, m;
    vector<vector<int>> a;
    Matrix(int _n, int _m) : 
        n(_n), m(_m), a(_n, vector<int>(_m)) {}
    Matrix operator*(const Matrix &b) const
    {
        Matrix res(n, b.m);
        for(int i = 0; i < n; ++i)
            for(int j = 0; j < b.m; ++j)
                for(int k = 0; k < m; ++k)
                    res.a[i][j] = (res.a[i][j] + 
                        1LL * a[i][k] * b.a[k][j]) % mod;
        return res;
    }
};

Matrix fastPow(Matrix a, int b)
{
    Matrix res(a.n, a.m);
    for(int i = 0; i < a.n; ++i)
        res.a[i][i] = 1;
    while(b)
    {
        if(b & 1)
            res = res * a;
        a = a * a;
        b >>= 1;
    }
    return res;
}

int main()
{
    ll n, k;
    cin >> n >> k;
    Matrix transformation(2, 2);
    transformation.a = {
        {0, 1},
        {k, k},
    };
    Matrix f1(2, 1);
    f1.a = {
        {1},
        {k},
    };
    if(n <= 1)
    {
        cout << f1[n][0] << "\n";
        return 0;
    }
    Matrix final = fastPow(transformation, n - 1) * f1;
    cout << final.a[1][0] << "\n";
    return 0;
}