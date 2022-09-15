bool kmpSearch(string s, string key)
{
    int pat[50] = {0};
    // build patten
    for(int i = 1; i < (int)s.length(); i++)
    {
        int pos = pat[i-1];
        while(s[pos] != s[i] && pos)
            pos = pat[pos-1];
        if(s[pos] == s[i])
            pat[i] = pos+1;
        else
            pat[i] = 0;
    }
    int si = 0, keyi = 0;
    while(si < s.length() && keyi < key.length())
    {
        if(s[si] == key[keyi])
        {
            si++;
            keyi++;
        }
        else if(keyi <= 0)
            si++;
        else
            keyi = pat[keyi - 1];
    }
    
    if(keyi == key.length())
        return true;
    else
        return false;
}