double polygon_area(vector<Pt> pts)
{
    double ret = 0;
    for(int i = 0; i < pts.size(); i++)
        ret += pts[i] ^ pts[(i + 1) % pts.size()];
    return abs(ret) / 2;
}
bool is_point_in_polygon(vector<Pt> pol, Pt p)
{
    Pt q = Pt(p.x + 1, INF);
    int cnt = 0;
    for(int i = 0; i < pol.size(); i++)
    {
        int j = (i + 1) % pol.size();
        if(btw(pol[i], pol[j], p))
            return true;
        if(ori(p, q, pol[i]) == 0)
        {
            int k = (i + pol.size() - 1) % pol.size();
            if(ori(p, q, pol[k]) * ori(p, q, pol[j]) < 0)
                cnt++;
        }
        else if(ori(p, q, pol[i]) * ori(p, q, pol[j]) < 0)
            cnt++;
    }
    return cnt % 2 == 1;
} // include ori / btw