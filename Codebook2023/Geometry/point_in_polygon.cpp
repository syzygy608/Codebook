bool pt_in_polygon((vector <Pt> pol, Pt p)
{
    for(int i = 0; i < pol.size(); i++)
        if(((p - pol[i]) ^ (pol[(i - 1 + pol.size()) % \
            pol.size()] - pol[i]) * \
            ((p - polygon[i]) ^ pol[(i + 1) % \
            pol.size()] - pol[i]) > 0)
            return false;
    return true;
}