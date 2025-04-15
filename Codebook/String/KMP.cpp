int match(string s, string t)
{
    string f = s + '#' + t;
    int ret = 0;
    vector<int> pi(f.size());
    for(int i = 1; i < pi.size(); ++i)
    {
        int len = pi[i - 1];
        while(len && f[i] != f[len])
            len = pi[len - 1];
        if(f[i] == f[len])
        {
            pi[i] = len + 1;
            if(pi[i] == s.size())
                ret++;
        }
    }
    return ret;
}