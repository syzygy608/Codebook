#include <chrono>
#include <random>
mt19937_64 mt = mt19937_64(chrono::steady_clock::now().time_since_epoch().count());
// call mt();
