#include <iostream>
using namespace std;

int arr[105],ans[105];

int multiply(int arr[] , int n , int cnt)
{
    int carry = 0;
    for (int i = 0; i < cnt; i++)
    {
        carry += arr[i] * n;
        arr[i] = carry % 10;
        carry/=10;
    }

    while(carry != 0)
    {
        arr[cnt] = carry % 10;
        carry /= 10;
        cnt++;
    }

    return cnt;
}

int add(int ans[] , int arr[] , int cnt_ans , int cnt_arr)
{
    int cnt = cnt_ans > cnt_arr ? cnt_ans : cnt_arr;
    int carry = 0;
    for (int i = 0; i < cnt; i++)
    {
        carry +=(ans[i] + arr[i]);
        ans[i] = carry % 10;
        carry/=10;
    }

    if(carry != 0)
    {
        ans[cnt] = carry;
        cnt++;
    }

    return cnt;
}

int main()
{
    int N;
    cin>>N;
    arr[0] = 1;
    int cnt_ans = 0 , cnt_arr = 1;

    for (int i = 1; i <= N; i++)
    {
        cnt_arr = multiply(arr, i, cnt_arr);
        cnt_ans = add(ans , arr , cnt_ans , cnt_arr);
    }

    for (int i = cnt_ans - 1; i >= 0; i--)
    {
        cout<<ans[i];
    }
    cout<<'\n';
    return 0;
}