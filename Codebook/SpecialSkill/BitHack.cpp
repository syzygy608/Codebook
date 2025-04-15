('A' | ' ') = 'a';
('a' & '_') = 'A';
('d' ^ ' ') = 'D';
('D' ^ ' ') = 'd';

void GospersHack(int n, int k)
{
    // 遍例 n 位元中 k 個 1 的所有組合
    // O(C^n_k * n) 
    int lower = (1 << k) - 1;
    int upper = (1 << n) - 1;
    for(int i = lower; i <= upper;)
    {
        int x = i & -i;
        int left = i + x;
        int right = (((i ^ left) / x) >> 2);
        i = left | right;
    }
}