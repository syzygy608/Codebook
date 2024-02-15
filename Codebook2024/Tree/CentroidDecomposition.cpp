vector<int> G[maxn];
int sz[maxn], n;
bool dead[maxn]; 
 
void pre_cal(int root, int par)
{
    sz[root] = 1;
    for(int &i: G[root])
    {
        if(i == par || dead[i])
            continue;
        pre_cal(i, root);
        sz[root] += sz[i];
    }
}
 
int find_centroid(int v, int par, int num)
{
    for(int &i: G[v])
        if(i != par && !dead[i] && sz[i] * 2 > num)
            return find_centroid(i, v, num);
    return v;
}
 
void decomposition(int root)
{
    pre_cal(root, -1);
    int cen = find_centroid(root, -1, sz[root]);
    dead[cen] = true;
    
    // do calculation here

    for(int &i: G[cen])
        if(!dead[i])    
            decomposition(i);
}
