bitset<5> b;                // 初始化 00000
b[0] = 1;
b.set();
b.reset();
b.count();
b.flip();
b.any();
b.all();
bitset<5> a(0b10011);
b.to_string(); // to str
_Find_first();
_Find_next();