#define MAXN 1000000
#define MAXN_LOG 22
int n;
int Arr[MAXN];
int Sparse[MAXN_LOG][MAXN];
void init()
{
    for(int i = 0; i < n; ++i)
        Sparse[0][i] = Arr[i];
    for(int k = 1; (1 << k) <= n; ++k)
        for(int i = 0; i + (1 << k) <= n; ++i)
            Sparse[k][i] = min(Sparse[k - 1][i], \
                Sparse[k - 1][i + (1 << (k - 1))]);
}
int query(int l, int r)
{
    int k = __lg(r - l + 1);
    return min(Sparse[k][l], \
        Sparse[k][r - (1 << k) + 1]);
}
