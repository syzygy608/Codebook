void DFS(int u)
{
    if(u == n)
    {
        // do something
        return;
    }
    for(int i = 0; i < n; i++)
    {
        if(used[i])
            continue; //i已被放過
        permutation.push_back(input[i]);
        used[i] = true; //把i標記為放過
        DFS(u + 1);
        permutation.pop_back();
        used[i] = false;
    }
}