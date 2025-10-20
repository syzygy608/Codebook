
int F[N];
void Failure(string &pat)
{
    // build Failure Function
    int n = (int)pat.size(), j = 0;
    F[0] = 0;
    for(int i = 1; i < n; i++)
    {
        while(j != 0 && pat[i] != pat[j])
            j = F[j - 1];
        if(pat[j] == pat[i])
            j++;
        F[i] = j;
    }
}
// 最長公共真前後綴長度