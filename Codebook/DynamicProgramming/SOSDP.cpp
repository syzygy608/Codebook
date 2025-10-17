
const int m = 20;
int dp[1 << m][2] = {};
for(int i = 0; i < m; i++)
{
    for(int mask = 0; mask < (1 << m); mask++)
    {
        if(mask & (1 << i))
        {
            dp[mask][0] += dp[mask ^ (1 << i)][0];
            dp[mask ^ (1 << i)][1] += dp[mask][1];
        }
    }
}
// dp[x][0]: count of y | x = x
// dp[x][1]: count of y & x = x
// n - dp[((1 << m) - 1) ^ x][0]: count of y & x != 0