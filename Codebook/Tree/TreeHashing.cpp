typedef unsigned long long ull;
typedef pair<ull, ull> pll;

const int N = 60, M = 998244353;
const ull mask =
    std::chrono::steady_clock::now().time_since_epoch().count(); // #include <chrono>

ull shift(ull x)
{
    x ^= mask;
    x ^= x << 13;
    x ^= x >> 7;
    x ^= x << 17;
    x ^= mask;
    return x;
}

int n;
vector<int> edge[N];
map<pll, int> trees;

ull getHash(int x, int fa)
{
    ull hash = 1;
    for(int i : edge[x])
    {
        if(i == fa)
            continue;
        hash += shift(getHash(i, x));
    }
    return hash;
}

int main()
{
    // 建圖
    getCentroid(1, 0);
    pll hash;
    hash.first = getHash(centroid[0], 0);
    if(centroid[1])
    {
        hash.second = getHash(centroid[1], 0);
        if(hash.first > hash.second)
            swap(hash.first, hash.second);
    }
    else
        hash.second = hash.first;
    // hash 完畢，可以用了
}
