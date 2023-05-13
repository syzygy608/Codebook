Pt intersect(const Pt& a, const Pt&b, const Pt& c, const Pt& d)
{
    double a123 = (b - a) ^ (c - a);
    double a124 = (b - a) ^ (d - a);
    return (d * a123 - c * a124) / (a123 - a124);
}   