int rolling_hash(vector <int> a, int p, int q)
{
    // hash a array, p and q are prime numbers
    int ret = 0;
    for(int val : a)
        ret = ((long long)ret * p + val) % q;
    return ret;
}