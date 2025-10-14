bool intersect(Pt a, Pt b, Pt c, Pt d)
{
    int abc = ori(a, b, c);
    int abd = ori(a, b, d);
    int cda = ori(c, d, a);
    int cdb = ori(c, d, b);
    if(abc == 0 && abd == 0)
    return btw(a, b, c) || btw(a, b, d) || 
    btw(c, d, a) || btw(c, d, b);
    return abc * abd <= 0 && cda * cdb <= 0;
}
Pt intersect_point(Pt a, Pt b, Pt c, Pt d)
{
    Pt ab = b - a, cd = d - c;
    double det = ab ^ cd;
    if(abs(det) < eps)
        return Pt(nan(""), nan(""));
    double t = ((c - a) ^ cd) / det;
    return a + ab * t;
} // include ori / sign / btw
