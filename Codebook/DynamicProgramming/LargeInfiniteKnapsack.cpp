using ull = unsigned long long;
constexpr int MAXN = 500005;
constexpr ull INF = 1ULL << 61;

ull h, ans;
ull f[MAXN];

void solve()
{
    int n;
    cin >> n >> h;
    vector<int> a;
    for(int i = 0, x; i < n; ++i)
    {
        cin >> x;
        if(x == 1)
        {
            cout << h << '\n';
            return;
        }
        else if(x)
            a.push_back(x);
    }
    n = size(a);
    if(!n)
    {
        cout << "0\n";
        return;
    }
    ranges::sort(a);
    int X = a[0];
    fill(f + 1, f + X, INF); // f[0] = 0
    for(int i = 1; i < n; ++i)
    {
        int lim = gcd(X, a[i]);
        for(int j = 0; j < lim; ++j)
        {
            for(int t = j, c = 0; c < 2; c += (t == j))
            {
                int nxt = (t + a[i]) % X;
                f[nxt] = min(f[nxt], f[t] + a[i]);
                t = nxt;
            }
        }
    }
    for(int i = 0; i < X; ++i)
        if(f[i] <= h)
            ans += (h - f[i]) / X + 1;
    cout << ans << '\n';
}