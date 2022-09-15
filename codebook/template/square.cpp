int k;
ll a[maxn], block[maxn];

void build(int n)
{
    k = sqrt(n);
    for(int i = 0; i < n; ++i)
        block[i / k] = max(block[i / k], a[i]);
}

const int N = 5e5 + 5;
int k, a[N], block[N];

int query(int l, int r)
{
    int ans = 0;
    for(int i = l; i <= r ; ++i)
    {
        if(i/k != l/k)
            break;
        ans = max(ans, a[i]);
    }
    for(int i = r; i >= l ; --i)
    {
        if(i/k != r/k)
            break;
        ans = max(ans, a[i]);
    }
    for(int i = l/k + 1; i < r/k; ++i)
        ans = max(ans, block[i]);
    return ans;
}