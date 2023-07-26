int n, q, sz;
vector<ll> arr;
vector<array<int, 3>> qry;

void init()
{
    cin >> n >> q;
    sz = n / max(sqrt(q), 1);
    arr.assign(n, 0);
    for(ll &el: arr)
        cin >> el;
    int idx = 0;
    for(array<int, 3> &el: qry)
    {
        cin >> el[0] >> el[1];
        el[2] = idx++;
    }
}
// mo's algorithm
void solve()
{
    sort(qry.begin(), qry.end(), 
    [&](array<int, 3> &a, array<int, 3> &b)
    {
        if(a[0] / sz != b[0] / sz)
            return a[0] < b[0];
        return (a[0] / sz & 1) ? a[1] > b[1] : a[1] < b[1];
    });
    vector<ll> ans(q);
    ll cur = 0;
    int l = 0, r = -1;
    for(array<int, 3> &el: qry)
    {
        while(l > el[0])
            cur += arr[--l];
        while(r < el[1])
            cur += arr[++r];
        while(l < el[0])
            cur -= arr[l++];
        while(r > el[1])
            cur -= arr[r--];
        ans[el[2]] = cur;
    }
    for(ll &el: ans)
        cout << el << '\n';
}