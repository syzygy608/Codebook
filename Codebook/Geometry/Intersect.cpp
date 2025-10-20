bool intersect(Pt a, Pt b, Pt c, Pt d)
{
    int abc = ori(a, b, c);
    int abd = ori(a, b, d);
    int cda = ori(c, d, a);
    int cdb = ori(c, d, b);
    if(abc == 0 && abd == 0)
        return btw(a, b, c) || btw(a, b, d) || btw(c, d, a) || btw(c, d, b);
    return abc * abd <= 0 && cda * cdb <= 0;
} // include ori / sign / btw
Pt intersect_point(Pt a, Pt b, Pt c, Pt d)
{
    T abc = cross(a, b, c);
    T abd = cross(a, b, d);
    return (d * abc - c * abd) / (abc - abd);
} // include cross