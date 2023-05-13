('A' | ' ') = 'a';
('a' & '_') = 'A';
('d' ^ ' ') = 'D';
('D' ^ ' ') = 'd';

int hammingWeight(int n)
{
    // counts 1 bits in n
    int res = 0;
    while(n != 0)
    {
        n = n & (n - 1);
        res++;
    }
    return res;
}
long long next_perm(long long v)
{
    long long t = v | (v - 1);
    return (t + 1) | (((~t & -~t) - 1) \
        >> (__builtin_ctz(v) + 1));
}
void subset(long long s)
{
    long long sub = s;
    while(sub)
        sub = (sub - 1) & s;
}