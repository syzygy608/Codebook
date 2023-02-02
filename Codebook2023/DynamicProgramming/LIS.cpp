// use max BIT
 
void sol()
{
    ll mx = -1;
    for(int i = 0; i < n; ++i)
    {
        mx = max(mx, arr[i]);
        ll q = query(arr[i] - 1ll); 
        update(arr[i], q + 1ll);   
    }
    cout << query(mx) << '\n';
}