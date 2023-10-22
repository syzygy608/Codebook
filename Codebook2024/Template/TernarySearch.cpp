int l = 1, r = 1e9;
while(r - l > 5)
{
    int ml = (l + l + r) / 3;
    int mr = (l + r + r) / 3;
    if(f(ml) > f(mr))
        l = ml;
    else
        r = mr;
}
int ans = 1e9;
for(int i = l; i <= r; ++i)
    ans = min(ans, f(i));