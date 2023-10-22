unordered_map<int, int> mp;
mp.reserve(1024); // insertion times
mp.max_load_factor(0.25);

// custom hash

struct HASH
{
    size_t operator()(const pair<int, int> &x) const
    {
        return hash<ll>()(((ll)x.first)^(((ll)x.second) << 32));
    }
};
