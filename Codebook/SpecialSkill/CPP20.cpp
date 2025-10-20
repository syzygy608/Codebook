// include ranges
*ranges::partition_point(views::iota(l, r), lambda);
// lambda 的參數是 views::iota(l, r) 的元素
ranges::partition_point(v, lambda);
// 回傳的是 v 中第一個不符合 lambda 的 iterator
// 回傳 [l, r) 中第一個不符合 lambda 的位置
vector<int> v = {4, 2, 1, 3, 5};
ranges::sort(v); // sort v
// drop(2, v) = {1, 3, 5}
// drop(2, v) | views::reverse = {5, 3, 1}
// drop(2, v) | views::reverse | views::take(2) =
// {5, 3}

string str1{"Hello this article is from tjsw@medium."};
auto my_adaptor = views::transform([](char c) { return toupper(c); }) |
                  views::filter([](char c) { return !isspace(c); });
for(char c : str1 | views::drop(6) | my_adaptor)
    cout << c;
cout << '\n';
// THISARTICLEISFROMTJSW@MEDIUM.

string str{"Hello this article is from tjsw@medium."};
for(auto word : str | views::split(' '))
{
    cout << "-> ";
    for(char c : word | views::transform([](char c) { return toupper(c); }))
        cout << c;
}
cout << '\n';
// -> HELLO-> THIS-> ARTICLE-> IS-> FROM->
// TJSW@MEDIUM.

vector vec{10, 11, 0, 0, 8, 0, 3, 4, 0, 0, 0, 1, 2, 3};
vector pat{0, 0};
for(auto nums : vec | views::split(pat))
{
    cout << "-> ";
    for(int i : nums)
        cout << i << ' ';
}
cout << '\n';
// -> 10 11 -> 8 0 3 4 -> 0 1 2 3
