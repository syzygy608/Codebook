vector<int> val;
struct wavelet_tree
{
    int lo, hi, m;
    vector<int> lf;
    wavelet_tree *ln, *rn;
    wavelet_tree(LL l, LL r, LL x, LL y) : 
        lo(x), hi(y) // 0-based [l, r)
    {
        ln = rn = NULL;
        if (l >= r)
            return;
        if (lo == hi)
            return;
        lf.push_back(0);
        m = (lo + hi) >> 1;
        auto cmp = [&](LL x)
        { return x <= m; };
        for (int i = l; i < r; i++)
            lf.push_back(lf.back() + 
                (LL)cmp(val[i]));
        int pivot = stable_partition(val.begin() + l,
            val.begin() + r, cmp) - val.begin();
        ln = new wavelet_tree(l, pivot, lo, 
            *max_element(val.begin() + l, val.begin() + pivot));
        rn = new wavelet_tree(pivot, r, 
            *min_element(val.begin() + pivot, val.begin() + r), hi);
    }
    int kth(int l, int r, int k) // 1-based [l, r]
    {
        if (lo == hi)
            return lo;
        LL t = lf[r] - lf[l - 1];
        if (k <= t)
            return ln->kth(lf[l - 1] + 1, lf[r], k);
        return rn->kth(l - lf[l - 1], r - lf[r], k - t);
    }
    int count(int l, int r, int k) // 1-based [l, r]
    {
        if (l > r || k > hi || k < lo)
            return 0;
        if (lo == hi)
            return r - l + 1;
        if (k <= m)
            return ln->count(lf[l - 1] + 1, lf[r], k);
        return rn->count(l - lf[l - 1], r - lf[r], k);
    }
    int LTE(int l, int r, int k) // 1-based [l, r]
    {
        if (l > r || k < lo)
            return 0;
        if (hi <= k)
            return r - l + 1;
        return ln->LTE(lf[l - 1] + 1, lf[r], k) + 
            rn->LTE(l - lf[l - 1], r - lf[r], k);
    }
};
wavelet_tree tr(0, n, *min_element(all(val)), 
    *max_element(all(val)));