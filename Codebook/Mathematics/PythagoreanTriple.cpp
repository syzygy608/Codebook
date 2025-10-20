for(int a = 2; a * a <= maxi; a++)
{
    int st = (a % 2 ? 2 : 1);
    for(int b = st; b < a; b += 2)
    {
        if(__gcd(a, b) != 1)
            continue;
        int c = a * a + b * b;
        if(c > maxi)
            break;
        ans += maxi / c;
    }
}
// a*a + b*b, 2ab, a*a - b*b