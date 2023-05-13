#define MAXN 100005
ll tree[MAXN << 1];
int n;
// 0 - based
int sum(int a, int b)
{
    a += n, b += n;
    ll s = 0;
    while(a <= b)
    {
        if(a % 2 == 1)
            s += tree[a++]; 
        if(b % 2 == 0)
            s += tree[b--];
        a >>= 1, b >>= 1;
    }
    return s;
}

void add(int k, int x)
{
    k += n;
    tree[k] += x;
    for(k >>= 1; k >= 1; k >>= 1)
        tree[k] = tree[2 * k] + tree[2 * k + 1];
}