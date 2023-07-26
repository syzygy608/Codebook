// calculate 2d partial sum
for(int i = 1; i <= n; ++i)
    for(int j = 1; j <= m; ++j)
        sum[i][j] = sum[i-1][j] + sum[i][j-1] \
            - sum[i-1][j-1] + a[i][j];
// get sum of rectangle (x1, y1) to (x2, y2)
int get_sum(int x1, int y1, int x2, int y2) {
    return sum[x2][y2] - sum[x1-1][y2] \
        - sum[x2][y1-1] + sum[x1-1][y1-1];
}