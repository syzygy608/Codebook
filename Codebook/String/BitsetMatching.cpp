#pragma GCC target("popcnt") // bitset speed up
#include <bitset>
#include <iostream>
using namespace std;

constexpr int MAXN = 100005; // 大於這個量級要斟酌一下
constexpr int CHARSET = 26;
bitset<MAXN> ch[CHARSET], ans;

void solve()
{
    string s, t;
    int q, n;
    cin >> s >> q;
    int n = ssize(s);
    s = ' ' + s;
    for(int i{1}; i <= n; ++i)
        ch[s[i] - 'a'].set(i);
    for(int i{0}, op; i < q; ++i)
    {
        cin >> op;
        switch(op)
        {
        case 1:
        {
            // change s[p] = c;
            int p;
            char c;
            cin >> p >> c;
            ch[s[p] - 'a'].reset(p);
            s[p] = c;
            ch[s[p] - 'a'].set(p);
            break;
        }
        case 2:
        {
            // query [l, r] how many p
            int l, r;
            string p;
            cin >> l >> r >> p;
            if(ssize(p) > r - l + 1)
                cout << "0\n";
            else
            {
                ans.set();
                for(int i{0}; i < size(p); ++i)
                    ans &= (ch[p[i] - 'a'] >> i);
                // [l, n] - [r - |s| + 2, n] = [l, r - |s| + 1]
                cout << ((ans >> l).count() - (ans >> r - ssize(t) + 2).count()) << '\n';
            }
            break;
        }
        default:
        {
            // queay min len for p occur k times
            int k;
            string p;
            cin >> k >> p;
            int res = n + 1;
            ans.set();
            for(int i{0}; i < size(p); ++i)
                ans &= (ch[p[i] - 'a'] >> i);
            int l = ans._Find_first(), r = l;
            for(int i{1}; r <= n && i < k; ++i)
                r = ans._Find_next(r); // 快速找到前 k 個 1
            while(r <= n)              // 滑窗, 1 bits = k
            {
                // r 的位置是開頭，要加上 size(p)
                res = min(res, r + (int)size(p) - l);
                l = ans._Find_next(l);
                r = ans._Find_next(r);
            }
            cout << ((res == n + 1) ? -1 : res) << '\n';
        }
        }
    }
}