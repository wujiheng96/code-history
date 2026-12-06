#include <iostream>
#include <string>
using namespace std;

int arr[2005],npc[2005];
int ans[4005];

void multiply(int arr[] , int npc[] , int cnt_a , int cnt_b)
{
    for (int i = 0; i < cnt_a; i++)
    {
        for (int j = 0; j < cnt_b; j++)
        {
            ans[i+j] += arr[i] * npc[j];
        }
    }

    int carry = 0;
    for (int i = 0; i < cnt_a + cnt_b -1; i++)
    {
        ans[i]+=carry;
        carry = ans[i]/10;
        ans[i]%=10;
    }

    int cnt = cnt_a + cnt_b -1;
    while (carry > 0)
    {
        ans[cnt] = carry%10;
        carry/=10;
        cnt++;
    }

    while (ans[cnt-1] == 0 && cnt > 1)
    {
        cnt--;
    }

    for (int i = cnt-1; i >= 0; i--)
    {
        cout<<ans[i];
    }

    cout<<'\n';
}

int main()
{
    string s;
    cin>>s;
    int cnt_a = s.size();
    for (int i = 0; i < cnt_a; i++)
    {
        arr[i] = s[cnt_a-i-1] - '0';
    }

    cin>>s;
    int cnt_b = s.size();
    for (int i = 0; i < cnt_b; i++)
    {
        npc[i] = s[cnt_b-i-1] - '0';
    }

    multiply(arr , npc , cnt_a , cnt_b);
    return 0;
}