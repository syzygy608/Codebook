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