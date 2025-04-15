int l = 0, r = 30000, t = 25;
// t = log_{3/2}(r - l)
while(t--)
{
    int ml = l + (r - l) / 3;
    int mr = r - (r - l) / 3;
    // 找最小值，所以是縮大的那邊
    // 找最大值的話是縮小的那邊
    if(cost(ml) < cost(mr))
        r = mr;
    else
        l = ml;
}
// ans = cost((l + r) / 2)
