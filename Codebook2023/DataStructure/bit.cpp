class bit
{
    int sz_;
    vector<int> bits;
    public:
        bit(int sz)
        {
            sz_ = sz;
            bits.assign(sz + 1, 0);
        }
        void update(int idx, int val)
        {
            while(idx <= sz_)
            {
                bits[idx] += val;
                idx += idx & (-idx);
            }
        }
        int query(int x)
        {
            int res = 0;
            while(x)
                res += bits[x], x -= x & (-x);
            return res;
        }
};