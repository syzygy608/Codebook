unordered_map<int, int> cnt;
int mx_cnt = 0,
    val = 0; // 紀錄區間出現最多次的最小值
void add(int x)
{
    int c = ++cnt[x];
    if(c > mx_cnt)
        mx_cnt = c, val = x;
    else if(c == mx_cnt)
        val = min(val, x);
}
vector<int> ans(Q, -1);
int block_size = ceil(N / sqrt(Q));
struct Qry
{
    int bid, l, r, qid; // [)
};
void solve()
{
    vector<Qry> qs;
    for(int i = 0, l, r; i < Q; ++i)
    {
        cin >> l >> r; // [)
        if(r - l > block_size)
        {
            qs.push_bacl({l / block_size, l, r, i});
            continue;
        }
        for(int j = l; j < r; ++j)
            add(v[j]); // 小範圍暴力
        ans[i] = val;
        cnt.clear();
        mx_cnt = 0;
    }
    sort(begin(qs), end(qs),
         [](Qry a, Qry b)
         {
             if(a.bid == b.bid)
                 return a.r < b.r;
             return a.bid < b.bid;
         });
    int r;
    for(int i = 0; i < size(qs); ++i)
    {
        auto &q = qs[i];
        int l0 = (q.bid + 1) * block_size;
        if(i == 0 || q.bid > qs[i - 1].bid)
        {
            // 到一個新塊
            r = l0;
            cnt.clear();
            mx_cnt = 0;
        }
        for(; r < q.r; r++)
            add(v[r]);
        int tmp_max_cnt = mx_cnt, tmp_val = val;
        for(int j = q.l; j < l0; j++)
            add(v[j]);
        ans[q.qid] = val;
        // 回滚
        mx_cnt = tmp_max_cnt;
        val = tmp_val;
        for(int j = q.l; j < l0; j++)
            cnt[v[j]]--;
    }
}