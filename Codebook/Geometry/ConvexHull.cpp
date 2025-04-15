vector<Pt> convex_hull(vector<Pt> pts)
{
    sort(pts.begin(), pts.end(), [](Pt a, Pt b) {
        return a.x < b.x || (a.x == b.x && a.y < b.y);
    });
    pts.erase(unique(pts.begin(), pts.end()), pts.end());
    if(pts.size() <= 1)
        return pts;
    vector<Pt> ret;
    for(int t = 0; t < 2; ++t)
    {
        int m = ret.size();
        for(auto p: pts)
        {
            while((int)ret.size() >= m + 2 && ori(ret[ret.size() - 2], ret.back(), p) <= 0)
                ret.pop_back();
            ret.push_back(p);
        }
        ret.pop_back();
        reverse(pts.begin(), pts.end());
    }
    return ret;
} // include ori / sign 