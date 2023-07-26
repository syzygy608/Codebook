// difference array on 2d array
for(int i = 0; i < q; ++i)
{
    int qx1, qy1, qx2, qy2;
    cin >> qx1 >> qy1 >> qx2 >> qy2;
    d[qx1][qy1] += 1;
    d[qx2+1][qy1] -= 1;
    d[qx1][qy2+1] -= 1;
    d[qx2+1][qy2+1] += 1;
}
// calculate 2d partial sum
for(int i = 1; i <= n; ++i)
    for(int j = 1; j <= m; ++j)
        d[i][j] += d[i-1][j] + d[i][j-1] \
            - d[i-1][j-1];
// get sum of rectangle (x1, y1) to (x2, y2)
int get_sum(int x1, int y1, int x2, int y2) {
    return d[x2][y2] - d[x1-1][y2] \
        - d[x2][y1-1] + d[x1-1][y1-1];
}
