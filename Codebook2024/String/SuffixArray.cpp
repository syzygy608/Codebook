void count_sort(vector<int> &pos, vector<int> &rank)
{
    int n = pos.size();
    vector<vector<int>> cnt(n);
    for(int i: pos)
        cnt[rank[i]].push_back(i);
    for(int i = 0, idx = 0;i < n; ++i)
        for(auto x : cnt[i])
            pos[idx++] = x;
}

void get_suffix(string s, vector<int> &pos)
{
    s += '$';
    int n = s.size();
    vector<int> rank(n);
    //k = 0
    iota(pos.begin(), pos.end(), 0);
    sort(pos.begin(), pos.end(), [&](int a, int b)
    {
        return s[a] < s[b];
    });
    for(int i = 0;i < n; ++i)
    {
        if(i == 0)
            rank[pos[i]] = 0;
        else
            rank[pos[i]] = rank[pos[i-1]] + \
                 (s[pos[i]] != s[pos[i-1]]);
    }
    //k > 0
    vector<int> new_rank(n);
    for(int k = 0;(1<<k) <= n; ++k)
    {
        for(int i = 0;i < n; ++i)
            pos[i] = (pos[i] - (1<<k)%n + n ) % n;
        count_sort(pos,rank);
        new_rank[pos[0]] = 0;
        for(int i = 1;i < n;i++)
        {
            pair<int,int> prev = {rank[pos[i-1]], \
                rank[(pos[i-1]+(1<<k))%n]};
            pair<int,int> now = {rank[pos[i]], \
                rank[(pos[i]+(1<<k))%n]};
            new_rank[pos[i]] = new_rank[pos[i-1]] + \
                (prev!=now);
        }
        rank = new_rank;
    }
}