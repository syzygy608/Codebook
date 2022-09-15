int vertex = 100;
int dist[vertex][vertex];
for(int i = 0; i < vertex; ++i)
{
    for(int j = 0; j < vertex; ++j)
        dist[i][j] = INF;
    dist[i][i] = 0;
}
while(m--)
{
    cin >> u >> v >> w;
    u--, v--;
    dist[u][v] = min(dist[u][v], w);
    dist[v][u] = dist[u][v];
}

for(int k = 0; k < vertex; ++k)
    for(int i = 0; i < vertex; ++i)
        for(int j = 0; j < vertex; ++j)
            dist[i][j] =
                min(dist[i][j],dist[i][k]+dist[k][j]);