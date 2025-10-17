_T Minimun_Euclidean_Distance(vector<Pt> point)
{
    int n = (int)point.size();
    sort(point.begin(), point.end());
    _T ans = (_T)8e18;
    int left = -1;
    set<Pt> s;
    for(int right = 0; right < n; right++)
    {
        ll d = (ll)floor(sqrt(ans));
        while(left + 1 < right && point[left + 1].x < point[right].x - d)
        {
            auto it = s.find(point[left + 1]);
            assert(it != s.end());
            s.erase(it);
            left++;
        }
        // First is Y, second is X
        auto lb = s.lower_bound(Pt(point[right].y - d, point[right].x - d));
        auto ub = s.upper_bound(Pt(point[right].y + d, point[right].x + d));
        for(auto P = lb; P != ub; P++)
            ans = min(ans, abs2(*P, point[right]));
        s.insert(point[right]);
    }
    return ans;
}
// include abs2