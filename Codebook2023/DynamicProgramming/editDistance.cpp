struct editDistance
{
    string s1, s2;
    int n, m;
    int cost[3]; // cost of insertion, deletion, replacement
    vector<vector<int>> dp;
    editDistance(string s1, string s2, int cost[3]): 
        s1(s1), s2(s2), cost{cost[0], cost[1], cost[2]}
    {
        n = s1.size();
        m = s2.size();
        dp.resize(n + 1, vector<int>(m + 1, -1));
    }
    int solve()
    {
        for(int i = 0; i <= n; ++i)
        {
            for(int j = 0; j <= m; ++j)
            {
                if(i == 0)
                    dp[i][j] = j * cost[0];
                else if(j == 0)
                    dp[i][j] = i * cost[1];
                else if(s1[i - 1] == s2[j - 1])
                    dp[i][j] = min({dp[i - 1][j - 1], \
                        min(dp[i - 1][j] + cost[0], dp[i][j - 1] + cost[2]});
                else
                    dp[i][j] = min({dp[i - 1][j - 1] + cost[2], \
                        dp[i - 1][j] + cost[1], dp[i][j - 1] + cost[0]});
            }
        }
        return (dp[n][m] < 0x3f3f3f3f ? dp[n][m] : -1);
    }
};