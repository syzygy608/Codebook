Pt circenter(Pt a, Pt b, Pt c)
{
    // find the center of circle that pass a, b, c
    Pt ab = (a + b) / 2, bc = (b + c) / 2;
    Pt abv = rot(a - b, pi / 2), bcv = rot(b - c, pi / 2);
    return ab + proj_vector(ab, ab + abv, bc + bcv);
}
Cir minimum_enclosing_circle(vector<Pt> p)
{
    random_shuffle(p.begin(), p.end());
    double r = 0.0;
    Pt cent = p[0];
    for(int i = 1; i < p.size(); ++i)
    {
        if(abs2(cent - p[i]) <= r)
            continue;
        cent = p[i];
        r = 0.0;
        for(int j = 0; j < i; ++j)
        {
            if(abs2(cent - p[j]) <= r)
                continue;
            cent = (p[i] + p[j]) / 2;
            r = abs2(p[j] - cent);
            for(int k = 0; k < j; ++k)
            {
                if(abs2(cent - p[k]) <= r)
                    continue;
                cent = circenter(p[i], p[j], p[k]);
                r = abs2(p[k] - cent);
            }
        }
    }
    return {cent, sqrt(r)};
} // include rot / proj_vector / abs2
