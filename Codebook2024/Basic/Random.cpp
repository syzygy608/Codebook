#include <iostream>
#include <random>
using namespace std;
int main()
{
    mt19937 mt(hash<string>{}(":poop:"));
    cout << mt();
}