int counter = 50000;
double l = 0, r = 1e9;
while(counter--)
{
    double three = (r - l) / 3;
    double ml = l + three, mr = r - three;
    if(f(ml) > f(mr))
        l = ml;
    else
        r = mr;
}
cout << l << '\n';