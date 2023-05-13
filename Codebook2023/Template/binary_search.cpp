int binray_search(int l, int r)
{
    while(r - l > 1)
        (check(l + r >> 1) ? r : l) = l + r >> 1;
    return l; // [l, r)
}