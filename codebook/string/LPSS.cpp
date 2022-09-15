string longestPalindrome(string s)
{
    int ansi = 0, ansj = 0, l = s.length();
    if(l == 0)
        return "";
    int a[l][l]; // 用來表示從
    memset(a, 0, sizeof(a));
    for(int i = 0; i < l; ++i)
        a[i][i] = 1; // 自己一個字元必為迴文
    for(int i = 0; i < l - 1; ++i)
    {
        if (s[i] == s[i + 1])
        {
            a[i][i + 1] = 1;
            ansi = i;
            ansj = i + 1;
        }
    }
    for(int j = 2; j < l; j++)
    {
        for(int i = 0; i < l-j; i++)
        {
            if(a[i+1][i+j-1] == 1 && s[i] == s[i+j])
            {
                a[i][i+j] = 1;
                ansi = i;
                ansj = i + j;
            }
        }
    }
    return s.substr(ansi, ansj - ansi + 1);
}