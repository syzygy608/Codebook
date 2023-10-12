bool polar_sort(Pt a, Pt b)
{
    auto up = [&](Pt p)
    {
        return p.y > 0 || p.y == 0 && p.x >= 0;
    };
    int A = up(a), B = up(b);
    if(A != B)
        return A < B;
    if(sign(a^b) == 0)
        return abs(a) < abs(b);
    return sign(a^b) > 0;
} // include sign