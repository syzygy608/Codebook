struct Diff2D
{
    vector<vector<int>> diff;
    int n, m;
    Diff2D(int n_, int m_) : n(n_), m(m_)
    {
        diff(n + 1, (m + 1, 0));
    }
    void add(int x1, int y1, int x2, int y2)
    {
        diff[x1][y1] += v;
        if(y2 < m)
            diff[x1][y2 + 1] -= v;
        if(x2 < n)
            diff[x2 + 1][y1] -= v;
        if(x2 < n && y2 < m)
            diff[x2 + 1][y2 + 1] += v;
    }
    vector<vector<int>> build()
    {
        for(int i = 1; i <= n; ++i)
            for(int j = 1; j <= m; ++j)
                diff[i][j] += diff[i - 1][j];
        for(int i = 1; i <= n; ++i)
            for(int j = 1; j <= m; ++j)
                diff[i][j] += diff[i][j - 1];
        return diff;
    }
};