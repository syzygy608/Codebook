double farest_pair_of_point(vector<Pt> hull)
{
    double ret = 0;
    int n = hull.size();
    if(n == 2)
        return abs(hull[0] - hull[1]);
    hull.push_back(hull[0]);
    int j = 2;
    for(int i = 0; i < (int)hull.size() - 1; ++i)
    {
        while(area(hull[i], hull[i + 1], hull[j]) < \
            area(hull[i], hull[i + 1], hull[(j + 1) % hull.size()]))
            j = (j + 1) % hull.size();
        ret = max({ret, abs(hull[i] - hull[j]), abs(hull[i + 1] - hull[j])});
    }
    return ret;
} // include abs / abs2
