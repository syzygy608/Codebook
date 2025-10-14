const int P1 = 712'271'227;
const int P2 = 1'000'000'007;
const int BASE = 131;

struct Hash
{
    vector<ull> h1, h2, p1, p2;
    Hash(const string &s)
    {
        int n = ssize(s);
        h1.assign(n + 1, 0);
        h2.assign(n + 1, 0);
        p1.assign(n + 1, 0);
        p2.assign(n + 1, 0);
        p1[0] = p2[0] = 1;
        for(int i = 0; i < n; i++)
        {
            h1[i + 1] = (BASE * h1[i] % P1 + (s[i] + 1)) % P1;
            p1[i + 1] = (BASE * p1[i]) % P1;
            h2[i + 1] = (BASE * h2[i] % P2 + (s[i] + 1)) % P2;
            p2[i + 1] = (BASE * p2[i]) % P2;
        }
    }
    // [l, r], 0-based
    ull get(int l, int r)
    {
        ull v1 = (h1[r + 1] - h1[l] * p1[r - l + 1] % P1 + P1) % P1;
        ull v2 = (h2[r + 1] - h2[l] * p2[r - l + 1] % P2 + P2) % P2;
        return (v1 << 32 | v2);
    }
    // must check p1, p2, h1, h2
};