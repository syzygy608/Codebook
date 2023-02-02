for(int i = 0; i < n; ++i)
{
    while(dq.size() && dq.front() <= i - k)
        dq.pop_front();
    while(dq.size() && arr[dq.back()] > arr[i])
        dq.pop_back();
    dq.push_back(i);
    if(i == k - 1)
        cout << arr[dq.front()];
    if(i > k - 1) 
        cout << ' ' << arr[dq.front()];
}
// find every minimum value in the intervals of length k