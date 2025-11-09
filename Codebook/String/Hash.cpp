const int P1 = 712'271'227;
const int P2 = 970'592'641;
const int BASE = 257;

struct Hash
{
    vector<ull> h1, h2, p1, p2;
    Hash(const string &s, int n) : h1(n + 1), h2(n + 1), p1(n + 1), p2(n + 1)
    {
        p1[0] = p2[0] = 1;
        for(int i = 0; i < n; i++)
        {
            h1[i + 1] = (BASE * h1[i] % P1 + (s[i] + 1)) % P1;
            p1[i + 1] = (BASE * p1[i]) % P1;
            h2[i + 1] = (BASE * h2[i] % P2 + (s[i] + 1)) % P2;
            p2[i + 1] = (BASE * p2[i]) % P2;
        }
    }
    ull get(int l, int r) // [l, r], 1-based
    {
        ull v1 = (h1[r] - h1[l - 1] * p1[r - l + 1] % P1 + P1) % P1;
        ull v2 = (h2[r] - h2[l - 1] * p2[r - l + 1] % P2 + P2) % P2;
        return (v1 << 32 | v2);
    }
    // must check p1, p2, h1, h2
};