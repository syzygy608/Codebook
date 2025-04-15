using Point = pair<double, double>;
#define x first
#define y second
double dis_p(Point a, Point b)
{
    return sqrt((a.x - b.x) * (a.x - b.x)
        + (a.y - b.y) * (a.y - b.y));
}
struct Circle
{
    Point p;
    double r;
    double dis(Point a)
    {
        return dis_p(a, p) + r;
    }
    Circle(Point _p, double _r)
    {
        p = _p;
        r = _r;
    }
};
double rad(double x, double y, vector<Circle> &circle)
{
    double mx = 0;
    for(auto c : circle)
        mx = max(mx, c.dis({x, y}));
    return mx;
}
double search_y(double x, vector<Circle> &circle)
{
    double l = -1e5, r = 1e5;
    int times = 100;
    while(times--)
    {
        double a = (2 * l + r) / 3;
        double b = (l + 2 * r) / 3;
        if(rad(x, a, circle) < rad(x, b, circle))
            r = b;
        else
            l = a;
    }
    return l;
}
pair<double, double> min_enclose_circle(vector<Circle> &circle)
{
    double l = -1e5, r = 1e5;
    int times = 100;
    while(times--)
    {
        double a = (2 * l + r) / 3;
        double b = (l + 2 * r) / 3;
        if(rad(a, search_y(a, circle), circle) 
            < rad(b, search_y(b, circle), circle))
            r = b;
        else
            l = a;
    }
    return {l, search_y(l, circle)};
}