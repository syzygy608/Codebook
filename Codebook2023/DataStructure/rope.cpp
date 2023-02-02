#include <ext/rope>

using namespace __gnu_cxx;
rope<char> *f[1000];
/* 持久化
f[i] = new rope<char> (*f[i - 1]); // O(1)
*/
int main()
{
    rope <char> test;
    test.size();
    test.push_back(s);
    test.insert(pos, s);
    test.erase(pos, x); // 從 pos 開始移除 x 個元素
    test.replace(pos, s); // 將位在pos的元素換成s
    test.substr(pos, x);
    test.copy(pos, x, s); //將從pos位置開始的x個元素複製到s中
    test.at(x);
    test.clear();
}
// 可改用int型態來維護可持久化並查集