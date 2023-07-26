ll r = 1e18, idx = 0;
while(r)
{
    // 1 1 1 0 0
    // ans = idx, reverse = idx + 1
    if(check(r + idx))
        idx += r;
    else
        r >>= 1;
}