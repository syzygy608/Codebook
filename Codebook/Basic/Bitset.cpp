bitset<5> b;                // 初始化 00000
b[0] = 1;                   // 賦值
b.set();                    // 使全部都變成1
b.reset();                  // 使全部都變成0
b.count();                  // 輸出b中有幾個 1
b.flip();                   // 01互換
bitset<5> a(10011);         // 用法同pair and tuple
string str = a.to_string(); // to str