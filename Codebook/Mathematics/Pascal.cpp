int binom[N][N];
for(int i = 0; i < N; ++i)
{
    binom[i][0] = 1;
    for(int j = 1; j <= i; ++j)
        binom[i][j] = binom[i - 1][j - 1] + binom[i - 1][j];
}
// binom[i][j] = C(i, j)