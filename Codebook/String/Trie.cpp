struct trie
{
    int highbit;
    struct node
    {
        int cnt;
        vector<node*> next;
        node(): cnt(0), next(2){};
    };
    node* root;
    trie(int bs): root(new node()), highbit(bs){};
    void insert(int x)
    {
        node* cur = root;
        for(int i = highbit; i >= 0; i--)
        {
            int bit = (x >> i) & 1;
            if(cur->next[bit] == NULL)
                cur->next[bit] = new node();
            cur = cur->next[bit];
            cur->cnt++;
        }
    }
    void erase(int x)
    {
        node* cur = root;
        for(int i = highbit; i >= 0; i--)
        {
            int bit = (x >> i) & 1;
            cur = cur->next[bit];
            cur->cnt--;
        }
    }
    int maxxor(int x)
    {
        node* cur = root;
        int ans = 0;
        for(int i = highbit; i >= 0; i--)
        {
            int bit = (x >> i) & 1;
            if(cur->next[bit ^ 1] && cur->next[bit ^ 1]->cnt)
            {
                ans |= (1 << i);
                bit ^= 1;
            }
            cur = cur->next[bit];
        }
        return ans;
    }
};