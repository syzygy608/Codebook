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