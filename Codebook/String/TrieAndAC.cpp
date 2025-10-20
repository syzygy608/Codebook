const int W = 26;
vector<vector<int>> trie;
// trie[u][c]
vector<int> cnt;
vector<int> fail;
int last_pos = 0;

void Insert(const string &s)
{
    int now = 0;
    for(char c : s)
    {
        int d = c - 'a';
        if(trie[now][d] == 0)
        {
            trie[now][d] = ++last_pos;
            trie.push_back(vector<int>(W, 0));
            cnt.push_back(0);
            fail.push_back(0);
        }
        now = trie[now][d];
    }
    cnt[now]++;
}

void BuildAC()
{
    queue<int> q;
    for(int i = 0; i < W; i++)
        if(trie[0][i])
            q.push(trie[0][i]);

    while(!q.empty())
    {
        int now = q.front();
        q.pop();
        for(int i = 0; i < W; i++)
        {
            int &to = trie[now][i];
            if(to == 0)
            {
                to = trie[fail[now]][i];
            }
            else
            {
                q.push(to);
                int tmp = fail[now];
                while(tmp && trie[tmp][i] == 0)
                    tmp = fail[tmp];
                fail[to] = trie[tmp][i];
                cnt[to] += cnt[fail[to]];
            }
        }
    }
}

void Print(int now, string &s)
{
    if(cnt[now] > 0)
        cout << s << ": " << cnt[now] << "\n";
    for(int i = 0; i < W; i++)
    {
        if(trie[now][i])
        {
            s.push_back('a' + i);
            Print(trie[now][i], s);
            s.pop_back();
        }
    }
}

void Match(const string &s)
{
    int now = 0;
    for(int i = 0; i < (int)s.size(); i++)
    {
        int c = s[i] - 'a';
        while(now && trie[now][c] == 0)
            now = fail[now];
        now = trie[now][c];
        if(cnt[now] > 0)
        {
            cout << "Match ends at index " << i << ", count = " << cnt[now] << "\n";
        }
    }
}