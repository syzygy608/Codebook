#include <iostream>
#include <random>
#include <chrono>
using namespace std;
int main()
{
    mt19937_64 mt = mt19937_64(chrono::steady_clock::now().time_since_epoch().count());
    cout << mt();
}