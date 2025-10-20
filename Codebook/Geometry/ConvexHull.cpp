vector<Pt> convex_hull(vector<Pt> pts)
{
    sort(pts.begin(), pts.end());
    pts.erase(unique(pts.begin(), pts.end()), pts.end());
    if(size(pts) <= 1)
        return pts;
    vector<Pt> ret;
    for(int t = 0; t < 2; ++t)
    {
        int m = size(ret);
        for(auto p : pts)
        {
            while(size(ret) >= m + 2 && ori(ret[ssize(ret) - 2], ret.back(), p) <= 0)
                ret.pop_back();
            ret.push_back(p);
        }
        ret.pop_back();
        reverse(pts.begin(), pts.end());
    }
    return ret;
} // include ori / sign

bool in_convex(vector<Pt> &hull, Pt &p)
{
    int n = hull.size();
    if(n == 2)
    {
        ll ux = max(hull[0].x, hull[1].x), lx = min(hull[0].x, hull[1].x);
        ll uy = max(hull[0].y, hull[1].y), ly = min(hull[0].y, hull[1].y);
        return (cross(p, hull[0], hull[1]) == 0 && lx <= p.x && p.x <= ux && ly <= p.y &&
                p.y <= uy);
    }
    if(cross(hull[0], hull[1], p) < 0 || cross(hull[0], hull[n - 1], p) > 0)
        return false;
    int l = 1, r = n - 1;
    while(l + 1 < r)
    {
        int m = (l + r) / 2;
        if(cross(hull[0], hull[m], p) >= 0)
            l = m;
        else
            r = m;
    }
    return cross(hull[l], hull[r], p) >= 0;
} // include cross