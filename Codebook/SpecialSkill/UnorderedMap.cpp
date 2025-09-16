unordered_map<int, int> mp;
mp.reserve(1024); // insertion times
mp.max_load_factor(0.25);