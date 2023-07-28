ll catalan(ll n)
{
    // ((()))
    ll cat_ = 1;
    for (ll i = 1; i <= n; i++)
    {
        cat_ *= (4 * i - 2);
        cat_ /= (i + 1);
    }
    return cat_;
}