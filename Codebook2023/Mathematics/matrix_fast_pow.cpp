#define sz 2
typedef ll long long;
typedef vector<vector<ll>> Matrix;

const ll N = 1073676287;

Matrix matrixMultiply(Matrix& a, Matrix& b)
{
    int m = a.size(), n = b[0].size();
    Matrix res = Matrix(m, vector<ll>(n, 0));
    for(int i = 0; i < m; ++i)
        for(int j = 0; j < n; ++j)
            for(int k = 0; k < b.size(); ++k)
                res[i][j] = (res[i][j] + (a[i][k] \
                    % N) * (b[k][j] % N)) % N;
    return res;
}

Matrix matrixPower(Matrix m, ll pow)
{
    Matrix res = {
        {1, 0},
        {0, 1}
    };
    for(; pow; pow >>= 1, m = matrixMultiply(m, m))
        if(pow & 1)
            res = matrixMultiply(res, m);
    return res;
}

int main()
{
    ll n, k;
    cin >> n >> k;
    Matrix transformation = {
        {k - 2, k - 1},
        {1, 0};
    };
    Matrix f1 = {
        {0},
        {k},
    };
    if(n <= 1)
    {
        cout << f1[n][0] << "\n";
        return 0;
    }
    Matrix finalTrans = matrixPower(transformation, (n - 1));
    cout << matrixMultiply(finalTrans, f1)[0][0] % N << "\n";
    return 0;
}