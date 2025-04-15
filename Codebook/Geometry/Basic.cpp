#define _T double
const double eps = 1e-8, pi = acos(-1);
int sign(double x)
{
    return abs(x) <= eps ? 0 : (x > 0 ? 1 : -1);
}

struct Pt {
    _T x, y;
    Pt() : x(0), y(0) {}
    Pt(_T _x, _T _y) : x(_x), y(_y) {}
    Pt operator + (const Pt &o) const {return Pt(x + o.x, y + o.y);}
    Pt operator - (const Pt &o) const {return Pt(x - o.x, y - o.y);}
    Pt operator * (_T k) const {return Pt(x * k, y * k);}
    Pt operator / (_T k) const {return Pt(x / k, y / k);}
    _T operator * (const Pt &o) const {return x * o.x + y * o.y;}
    _T operator ^ (const Pt &o) const {return x * o.y - y * o.x;}
    bool operator < (const Pt &o) const {
        return x < o.x || (x == o.x && y < o.y);}
    bool operator == (const Pt &o) const {return x == o.x && y == o.y;}
};
struct Line
{
    Pt a, b;
};
struct Cir
{
    Pt o; double r;
};
double abs2(Pt o)
{
    return o.x * o.x + o.y * o.y;
}
double abs(Pt o)
{
    return sqrt(abs2(o));
}
int ori(Pt o, Pt a, Pt b)
{ // 0: on, 1: CCW, -1: CW
    return sign((o - a) ^ (o - b));
}
bool btw(Pt a, Pt b, Pt c)
{ // c on segment ab?
    return ori(a, b, c) == 0 && sign((c - a) * (c - b)) <= 0;
}
double area(Pt a, Pt b, Pt c)
{
    return abs((a - b) ^ (a - c)) / 2;
}
Pt unit(Pt o) {return o / abs(o);}
Pt rot(Pt a, double o)
{ // CCW
    double c = cos(o), s = sin(o);
    return Pt(c * a.x - s * a.y, s * a.x + c * a.y);
}
Pt proj_vector(Pt a, Pt b, Pt c)
{ // vector ac proj to ab
    return (b - a) * ((c - a) * (b - a)) / ((b - a) * (b - a));
}
Pt proj_pt(Pt a, Pt b, Pt c) 
{ // point c proj to ab
    return proj_vector(a, b, c) + a;
}