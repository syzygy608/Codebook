// TLE時沒更好做法可以嘗試砸砸看
#pragma GCC optimize("Ofast","inline","-ffast-math","no-stack-protector")
#pragma GCC optimize ("unroll-loops")
#pragma GCC target("avx,sse2,sse3,sse4,mmx")
using ll = long long;

inline int read()
{
    int x = 0, w = 1;
    char ch = 0;
    while(ch < '0' || ch > '9')
    {
        if(ch == '-') w = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9')
        x = x * 10 + (ch - '0'), ch = getchar();
    return x * w;
}
inline void write(int x)
{
    static int sta[35];
    int top = 0;
    do
    {
        sta[top++] = x % 10, x /= 10;
    }while(x);
    while(top) putchar(sta[--top] + 48);
    putchar('\n');
}