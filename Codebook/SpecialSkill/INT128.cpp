istream &operator>>(istream &in, __int128 &x)
{
    string s;
    in >> s;
    __int128_t t = 0;
    int flag = 1;
    for(char c : s)
    {
        if(c == '-')
        {
            flag = -1;
            continue;
        }
        t = t * 10 + c - '0';
    }
    x = flag * t;
    return in;
}
ostream &operator<<(ostream &out, __int128 x)
{
    string s;
    if(x < 0)
    {
        out << '-';
        x = -x;
    }
    while(x)
    {
        s += x % 10 + '0';
        x /= 10;
    }
    reverse(s.begin(), s.end());
    out << s;
    return out;
}