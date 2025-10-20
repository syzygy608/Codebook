const double eps = 1e-8, pi = acos(-1);

using T = double;
struct Pt
{
    T x, y;
    Pt() : x(0), y(0) {}
    Pt(T _x, T _y) : x(_x), y(_y) {}
    Pt operator+(const Pt &o) const { return Pt(x + o.x, y + o.y); }
    Pt operator-(const Pt &o) const { return Pt(x - o.x, y - o.y); }
    Pt operator*(T k) const { return Pt(x * k, y * k); }
    Pt operator/(T k) const { return Pt(x / k, y / k); }
    T operator*(const Pt &o) const { return x * o.x + y * o.y; }
    T operator^(const Pt &o) const { return x * o.y - y * o.x; }
    bool operator<(const Pt &o) const { return x < o.x || (x == o.x && y < o.y); }
    bool operator==(const Pt &o) const
    {
        if constexpr(is_floating_point_v<T>)
            return abs(x - o.x) <= eps && abs(y - o.y) <= eps;
        else
            return x == o.x && y == o.y;
    }
};
struct Line
{
    Pt a, b;
};
struct Cir
{
    Pt o;
    T r;
};
int sign(T x) { return abs(x) <= eps ? 0 : (x > 0 ? 1 : -1); }
T abs2(Pt o) { return o.x * o.x + o.y * o.y; }
T abs(Pt o) { return sqrt(abs2(o)); }
T cross(Pt a, Pt b, Pt c) { return (b - a) ^ (c - a); }
int ori(Pt o, Pt a, Pt b)
{
    // 0: on, 1: CCW, -1: CW
    return sign(cross(o, a, b));
}
bool btw(Pt a, Pt b, Pt c)
{
    // c on segment ab?
    // ori(a, b, c) == 0 共線
    return ori(a, b, c) == 0 && sign((c - a) * (c - b)) <= 0;
}

T area(Pt a, Pt b, Pt c) { return abs(cross(a, b, c)) / 2; }
Pt unit(Pt o) { return o / abs(o); }
Pt rot(Pt a, double o)
{
    // 逆時針轉 o 度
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