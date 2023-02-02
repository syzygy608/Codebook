
for(int i = 1; i <= n; ++i)
{
    for(int j = 1; j <= m; ++j)
    {
        if(arr1[i - 1] == arr2[j - 1])
            dp[i % 2][j] = \
                dp[(i - 1) % 2][j - 1] + 1;
        else
            dp[i % 2][j] = \
                max(dp[(i - 1) % 2][j], \
                dp[i % 2][j - 1]);
    }
}
// ans: dp[n % 2][m]