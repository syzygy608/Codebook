const int N = 1005, MOD = 1e9 + 7;
int s[N][N];
void stirling()
{
    // n number of elements, k number of non-empty
    // sets
    s[0][0] = 1;
    for(int i = 1; i < N; ++i)
        for(int j = 1; j < N; ++j)
            s[i][j] = (s[i - 1][j - 1] + (i64)j * s[i - 1][j]) % MOD;
}