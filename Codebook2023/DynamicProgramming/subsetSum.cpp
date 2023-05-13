void subset_sum(vector<int> &arr)
{
    int n = arr.size();
    bitset<1000001> dp;
    dp[0] = true;
    for(int i = 0; i < n; ++i)
        dp |= (dp << arr[i]);
}