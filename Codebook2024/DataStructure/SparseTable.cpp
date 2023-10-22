struct Sparse_Table
{
    int st[20][MAXN];
    void build()
    {
        for(int i = 0; i < n; ++i)
            st[0][i] = x[i];
        for(int j = 1; (1 << j) <= n; ++j)
            for(int i = 0; i < n; ++i)
                st[j][i] = __gcd(st[j - 1][i], \
                    st[j - 1][i + (1 << (j - 1))]);
    }
    int query(int l, int r)
    {
        int k = __lg(r - l + 1);
        int ans = __gcd(st[k][l], st[k][r - (1 << k) + 1]);
        return ans;
    }
}ST;