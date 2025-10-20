void counting_sort(vector<array<int, 3>> &v, int key)
{
    int n = v.size();
    int mx = 0;
    for(auto &p : v)
        mx = max(mx, p[key]);
    vector<int> cnt(mx + 2);
    for(auto &p : v)
        cnt[p[key] + 1]++;
    for(int i = 1; i <= mx + 1; ++i)
        cnt[i] += cnt[i - 1];
    vector<array<int, 3>> res(n);
    for(int i = n - 1; i >= 0; --i)
        res[--cnt[v[i][key] + 1]] = v[i];
    v.swap(res);
}
pair<vector<int>, vector<int>> build_SA_LCP(const string &s)
{
    string t = s + '$';
    int n = t.size();
    vector<array<int, 3>> a(n);
    for(int i = 0; i < n; ++i)
        a[i] = {t[i], 0, i};
    counting_sort(a, 0);
    vector<int> c(n);
    c[a[0][2]] = 0;
    for(int i = 1; i < n; ++i)
        c[a[i][2]] = c[a[i - 1][2]] + (a[i][0] != a[i - 1][0]);
    for(int k = 1; k < n; k <<= 1)
    {
        for(int i = 0; i < n; ++i)
            a[i] = {c[i], c[(i + k) % n], i};
        counting_sort(a, 1);
        counting_sort(a, 0);
        vector<int> c_new(n);
        c_new[a[0][2]] = 0;
        for(int i = 1; i < n; ++i)
            c_new[a[i][2]] =
                c_new[a[i - 1][2]] + (a[i][0] != a[i - 1][0] || a[i][1] != a[i - 1][1]);
        c.swap(c_new);
    }

    vector<int> sa(n);
    for(int i = 0; i < n; ++i)
        sa[i] = a[i][2];

    // - Build LCP -
    vector<int> rank(n), lcp(n - 1);
    for(int i = 0; i < n; ++i)
        rank[sa[i]] = i;
    int k = 0;
    for(int i = 0; i < n; ++i)
    {
        if(rank[i] == n - 1)
        {
            k = 0;
            continue;
        }
        int j = sa[rank[i] + 1];
        while(i + k < n && j + k < n && t[i + k] == t[j + k])
            ++k;
        lcp[rank[i]] = k;
        if(k)
            --k;
    }
    return {sa, lcp};
}