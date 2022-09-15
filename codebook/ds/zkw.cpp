const int N = 1e5;  // limit for array size
int n, t[2 * N]; // n for arr size
void build()
{ // 0-base, input should be t[i + n]
    for(int i = n - 1; i > 0; --i)
        t[i] = t[i << 1] + t[i << 1 | 1];
}
void modify(int p, int value)
{
    for(t[p += n] = value; p > 1; p >>= 1)
        t[p>>1] = t[p] + t[p ^ 1];
}
int query(int l, int r) // [l, r)
{ 
    int res = 0;
    for(l += n, r += n; l < r; l >>= 1, r >>= 1)
    {
        if(l & 1)
            res += t[l++];
        if(r & 1)
            res += t[--r];
    }
    return res;
}