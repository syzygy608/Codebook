constexpr double EPS = 1e-9;

int gauss_jordan(vector<vector<double>> &matrix, int n)
{
    int i, j, k, r;
    for(i = 0; i < n; ++i)
    {
        r = i;
        for(j = i + 1; j < n; ++j)
            if(abs(matrix[j][i]) - abs(matrix[r][i]) > EPS)
                r = j;
        if(r != i)
            for(k = 0; k <= n; ++k)
                swap(matrix[i][k], matrix[r][k]);
        if(abs(matrix[i][i]) < EPS)
        {
            if(abs(matrix[i][n]) > EPS)
                return 0; // No solution
            else
                continue; // Infinite solutions
        }
        // Normalize the pivot row
        double pivot = matrix[i][i];
        for(k = i; k <= n; ++k)
            matrix[i][k] /= pivot;
        // Eliminate other elements in the current
        // column
        for(j = 0; j < n; ++j)
        {
            if(i != j)
            {
                double t = matrix[j][i];
                for(k = i; k <= n; ++k)
                    matrix[j][k] -= matrix[i][k] * t;
            }
        }
    }
    for(i = 0; i < n; ++i)
    {
        bool all_zeros_row = true;
        for(j = 0; j < n; ++j)
        {
            if(abs(matrix[i][j]) > EPS)
            {
                all_zeros_row = false;
                break;
            }
        }
        if(all_zeros_row)
        {
            if(abs(matrix[i][n]) > EPS)
                return 0; // No Solution
            else
                return 2; // Infinite Solutions
        }
    }
    return 1; // Unique solution
}