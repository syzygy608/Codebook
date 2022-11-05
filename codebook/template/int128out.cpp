inline __int128 read()
{
    __int128 ret = 0, flag = 1;
    string s;
    cin >> s;
    for(auto el: s)
    {
        if(el == '-')
            flag = -1;
        else if(el >= '0' && el <= '9')
            ret = ret * 10 + el - '0';
    }
    return ret * flag;
}

void out(__int128 a)
{
    string s;
    if(a == 0)
        cout << "0";
    else
    {
        while(a)
        {
            s.pb((a % 10) + '0');
            a /= 10;
        }
        reverse(all(s));
        cout << s;
    }
}