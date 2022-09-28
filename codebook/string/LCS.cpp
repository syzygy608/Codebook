// LCS -> LIS
vector<int> alph[26];  // record text1's alphabet in text2 pos.
int maps[26] = {0};
for(int i = 0; i < text1.size(); ++i)
    maps[text1[i] - 'a'] = 1;
for(int j = text2.size(); j > -1; --j)
    if(maps[text2[j] - 'a'] == 1)
        alph[text2[j] - 'a'].push_back(j);
vector<int> nums;
for(int i = 0; i < text1.size(); ++i)
{
    if(alph[text1[i] - 'a'].size() > 0)
        nums.insert(nums.end(), all(alph[text1[i] - 'a']));
}
vector<int> pool;
for(int i = 0; i < nums.size(); i++)
{
    if(i == 0 || nums[i] > pool.back())
        pool.push_back(nums[i]);
    else if(nums[i] == pool.back()) continue;
    else
    {
        int s = 0, e = pool.size() - 1, mid = 0;
        while(s < e)
        {
            mid = (s + e) / 2;
            if(pool[mid] < nums[i])
                s = mid + 1;
            else e = mid;
        }
        pool[e] = nums[i];
    }
}