for(int i = 2; i <= n; ++i)
{
    for(int j = i; j <= n; j += i)
    {
        arr[j] += i;
        // divisor sum in nlogn
    }
}