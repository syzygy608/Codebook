// for point or line solution, change > to >=
bool onleft(Line L, Pt p)
{
	return sign(L.v^(p-L.s)) > 0;
} // segment should add Counterclockwise
// assume that Lines intersect
vector<Pt> HPI(vector<Line> &L)
{
    sort(L.begin(), L.end()); // sort by angle
    int n = L.size(), fir, las;
    Pt *p = new Pt[n];
    Line *q = new Line[n];
    q[fir = las = 0] = L[0];
    for(int i = 1; i < n; ++i)
    {
        while(fir < las && !onleft(L[i], p[las-1]))
            las--;
        while(fir < las && !onleft(L[i], p[fir]))
            fir++;
        q[++las] = L[i];
        if(sign(q[las].v^q[las-1].v) == 0)
        {
            las--;
            if(onleft(q[las], L[i].s))
                q[las] = L[i];
        }
        if(fir < las)
            p[las-1] = \
                intersect_point(q[las-1].a, q[las-1].b,\
                    q[las].a, q[las].b);
    }
    while(fir < las && !onleft(q[fir], p[las-1]))
        las--;
    if(las-fir <= 1)
        return {};
    p[las] = intersect_point(q[las].a, q[las].b, q[fir].a, q[fir].b);
    int m = 0;
    vector<Pt> ans(las-fir+1);
    for(int i = fir ; i <= las ; i++)
        ans[m++] = p[i];
    return ans;
} // include sign / intersect_point