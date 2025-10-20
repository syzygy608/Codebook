ll DigitDPTemplate(ll l, ll r)
{
    string low = to_string(l), high = to_string(r);
    int n = high.size();
    int dlh = n - low.size();
    unordered_map<long long, int> memo;
    // index, product, sum
    auto dfs = [&](this auto &&dfs, int i, int m, int s, bool limit_low,
                   bool limit_high) -> int
    {
        if(i == n)
            return s && m % s == 0;
        long long mask = (long long)m << 32 | i << 16 | s;
        if(!limit_low && !limit_high && memo.contains(mask))
            return memo[mask];
        int lo = limit_low && i >= dlh ? low[i - dlh] - '0' : 0;
        int hi = limit_high ? high[i] - '0' : 9;
        int res = 0;
        int d = lo;
        if(limit_low && i < dlh)
        {
            res = dfs(i + 1, 1, 0, true, false);
            d = 1;
        }
        for(; d <= hi; d++)
            res += dfs(i + 1, m * d, s + d, limit_low && d == lo, limit_high && d == hi);
        if(!limit_low && !limit_high)
            memo[mask] = res;
        return res;
    };
    return dfs(0, 1, 0, true, true);
}
