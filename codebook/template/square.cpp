const int maxn = 200005;
int arr[maxn], add[450][450];
void solve(int N, int Q)
{
    int sqrt_N = sqrt(N);
    while(Q--)
    {
        int type;
        cin >> type;
        if(type == 1)
        {
            int A,B,C;
            cin >> A >> B >> C;
            if(B <= sqrt_N)
                add[A][B] += C;
            else
                for(int i = A; i <= N; i += B)
                    arr[i] += C;
        }
        else
        {
            int D;
            cin >> D;
            int ans = arr[D];
            for(int i = 1; i <= sqrt_N; ++i)
                ans += add[D % i][i];
            cout << ans << '\n';
        }
    }
}