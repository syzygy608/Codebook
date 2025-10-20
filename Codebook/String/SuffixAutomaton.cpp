const int W = 26;
vector<vector<int>> state; // state[i][c]
vector<int> link_to;
vector<int> length;
vector<long long> dp1;

int last_state = 0;
int new_state = 1;

int clone_state(int x)
{
    int z = new_state++;
    state.push_back(state[x]);
    link_to.push_back(link_to[x]);
    length.push_back(length[x]);
    dp1.push_back(dp1[x]);
    return z;
}

void SA(const string &s)
{
    int n = (int)s.size();
    link_to[0] = -1;

    for(int i = 0; i < n; i++)
    {
        int c = s[i] - 'a';
        int x = last_state;
        int y = new_state++;

        // 建立新節點
        state.push_back(vector<int>(W, 0));
        link_to.push_back(0);
        length.push_back(length[x] + 1);
        dp1.push_back(0);

        last_state = y;

        int s;
        for(s = x; s != -1 && state[s][c] == 0; s = link_to[s])
            state[s][c] = y;

        if(s == -1)
            continue;

        int u = state[s][c];
        if(length[s] + 1 == length[u])
        {
            link_to[y] = u;
            continue;
        }

        int z = clone_state(u);
        length[z] = length[s] + 1;

        for(int j = s; j != -1 && state[j][c] == u; j = link_to[j])
            state[j][c] = z;

        link_to[u] = link_to[y] = z;
    }

    for(int i = last_state; i != -1; i = link_to[i])
        dp1[i] = 1;
}

// init
state.push_back(vector<int>(W, 0));
link_to.push_back(-1);
length.push_back(0);
dp1.push_back(0);
SA(s);
