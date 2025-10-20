vector<pair<int, int>> ors;
// subarray or value and its minimum end index
for(int i = n - 1; i >= 0; --i)
{
    // 求以 i 為開頭的最小子區間
    ors.emplace_back(num[i], i);
    int k = 0;
    for(int j = 1; j < ors.size(); ++j)
    {
        ors[j].first |= nums[i];
        if(ors[k].first == ors[j].first)
            ors[k].second = ors[j].second;
        // 合併相同的 or 值，取最小的 end index
        else
            ors[++k] = ors[j];
        // 有新的 or 值，更新 k
    }
    ors.resize(k + 1);
}