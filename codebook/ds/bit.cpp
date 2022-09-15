struct BIT
{
    vector<int> b;
    int size;
    void init(int size)
    {
        this->size = size;
        b.assign(size + 1, 0);
    }
    void update(int x, int d)
    {
        while(x <= size)
            b[x] += d, x += x & (-x);
    }
    int query(int x)
    {
        int res = 0;
        while(x)
            res += b[x], x -= x & (-x);
        return res;
    }
};