// 費氏數列在 % m 情況循環節長度
ll pisano_period(ll m)
{
    ll pre = 0, cur = 1;
    ll temp;
    for(ll i = 0; i < m * m; i++)
    {
        temp = pre;
        pre = cur;
        cur = (temp + cur) % m;
        if(pre == 0 && cur == 1)
            return i + 1;
    }
    return 0; 
}