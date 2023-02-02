void FirstRowOpt(int i, int j){
    swap(A[i], A[j]);
}
void SecondRowOpt(int i, double k){
    for (int j = 0; j < MAXCOL; ++j) 
        A[i].col[j] *= k;
}
void ThirdRowOpt(int i, int j, double k){
    for (int l = 0; l < MAXCOL; ++l)
        A[j].col[l] += k * A[i].col[l];
}
void GaussianElimination()
{
    int pivot = -1;
    for(int i = 0; i < MAXROW; ++i)
    { // pick a pivot row
        bool flag = 1;
        while(flag)
        {
            ++pivot;
            if(pivot == MAXCOL) 
                break;
            if(A[i].col[pivot]) 
                flag = 0;
            int maxabsi = i;
            for(int j = i + 1; j < MAXROW; ++j)
            {
                if(fabs(A[j].col[pivot]) > 
                    fabs(A[maxabsi].col[pivot]))
                {
                    maxabsi = j;
                    flag = 0;
                }
            }
            FirstRowOpt(i, maxabsi);
        }
        SecondRowOpt(i, 1.0 / A[i].col[pivot]);
        for(int j = i + 1; j < MAXROW; ++j) 
            ThirdRowOpt(i, j, -A[j].col[pivot]);
    }
    // 以下code將矩陣運算為簡化列梯形
    for(int i = MAXROW - 1; i >= 1; --i)
    {
        for(int j = 0; j < MAXCOL; ++j)
        { // find pivot
            if(A[i].col[j])
            {
                for(int k = i - 1; k >= 0; --k)
                    ThirdRowOpt(i, k, -A[k].col[j]);
                break;
            }
        }
    }
}