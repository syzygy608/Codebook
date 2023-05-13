int LIS(vector<int> &arr)
{
    vector<int> Lis;
    for(int &num: arr)
    {
        if(Lis.empty() || Lis.back() < num)
            Lis.push_back(num);
        else
            *lower_bound(all(Lis), num) = num;
    }
}