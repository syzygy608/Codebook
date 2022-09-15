int l = -10000, r = 10000, iterations = 100;
for(int i = 0; i < iterations; i++)
{
    double mr = (l + r) / 2.0;
    double ml = (l + mr) / 2.0;
    if (f(ml) < f(mr)) // f( ): 目標函數
        r = mr;
    else
        l = ml;
}