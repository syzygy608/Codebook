struct Diff2D
{
    // 1-based
    vector<vector<int>> diff;
    int n, m;
    Diff2D(int n_, int m_) : n(n_), m(m_) { diff(n + 2, (m + 2, 0)); }
    void add(int x1, int y1, int x2, int y2, int v)
    {
        diff[x1 + 1][y1 + 1] += v;
        diff[x1 + 1][y2 + 2] -= v;
        diff[x2 + 2][y1 + 1] -= v;
        diff[x2 + 2][y2 + 2] += v;
    }
    vector<vector<int>> build()
    {
        for(int i = 1; i <= n; ++i)
            for(int j = 1; j <= m; ++j)
                diff[i][j] += diff[i][j - 1] + diff[i - 1][j] - diff[i - 1][j - 1];
        return diff;
    }
};