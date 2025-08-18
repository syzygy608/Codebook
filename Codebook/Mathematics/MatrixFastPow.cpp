struct Matrix {
    int n, m;
    unique_ptr<int[]> a;

    Matrix(int _n, int _m, bool identity = false)
        : n(_n), m(_m), a(new int[_n * _m]()) {
        if(identity)
        {
            for(int i = 0; i < min(n, m); ++i)
                (*this)(i, i) = 1;
        }
    }
    inline int &operator()(int r, int c) { return a[r * m + c]; }
    inline int operator()(int r, int c) const { return a[r * m + c]; }

    Matrix operator*(const Matrix &b) const
    {
        Matrix res(n, b.m);
        for(int i = 0; i < n; ++i)
        {
            for(int k = 0; k < m; ++k)
            {
                int val = (*this)(i, k);
                if(!val)
                    continue;
                for(int j = 0; j < b.m; ++j)
                    res(i, j) = (res(i, j) + 1LL * val * b(k, j)) % MOD;
            }
        }
        return res;
    }
};

Matrix fastPow(Matrix base, long long exp)
{
    Matrix res(base.n, base.m, true);
    while(exp)
    {
        if(exp & 1)
            res = res * base;
        base = base * base;
        exp >>= 1;
    }
    return res;
}