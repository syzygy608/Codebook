vector<vector<int>> memo(1 << n, vector<int>(n, -1));
// 表示已選集合 s，最後一元素為 j
int dfs(int s, int j)
{
    if(s == (1 << n) - 1)
        return abs(j - a[0]);
    int &res = memo[s][j];
    if(res != -1)
        return res;
    res = 1 << 30;
    for(int k = 0; k < n; ++k)
        if((s >> k & 1) == 0)
            res = min(res, dfs(s | 1 << k, k) + abs(j - a[k]));
    return res;
}
vector<int> ans;
void print(int s, int j)
{
    ans.push_back(j);
    if(s == (1 << n) - 1)
        return;
    int final_res = dfs(s, j);
    for(int k = 0; k < n; k++)
    {
        if((s >> k & 1) == 0 && dfs(s | 1 << k, k) + abs(j - a[k]) == final_res)
        {
            make_ans(s | 1 << k, k);
            break;
        }
    }
}
// print(0, 0)