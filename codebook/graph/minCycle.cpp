for(int k = 1; k <= n; k++)
{
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= n; j++)
            ans = min(ans,dis[i][j]+e[i][k]+e[k][j]);
            //e 是 i, j 之間的邊權
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= n; j++)
            dis[i][j] = 
                min(dis[i][j], dis[i][k]+dis[k][j]); 
}