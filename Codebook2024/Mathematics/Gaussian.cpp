double mat[maxn][maxn];
bool fail;

inline void gauss_jordan()
{
    for(int i = 1; i <= n; ++i)
    {
        int r = i;
        for(int j = i + 1; j <= n; ++j)
            if(fabs(mat[r][i]) < fabs(mat[j][i]))
                r = j; // find the max value
        if(r != i)
            for(int j = 1; j <= n + 1; ++j) 
                swap(mat[i][j], mat[r][j]);
        if(fabs(mat[i][i]) < EPS)
        {
            fail = true;
            return;
        }
        for(int j = 1; j <= n; ++j)
        {
            if(j != i)
            {
                double t = mat[j][i] / mat[i][i];
                for(int k = i + 1; k <= n + 1; ++k)
                    mat[j][k] -= mat[i][k] * t;
            }
        }
    }
    for(int i = 1; i <= n; ++i)
        mat[i][n + 1] /= mat[i][i];
} 