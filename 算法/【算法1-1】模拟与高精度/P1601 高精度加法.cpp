#include <iostream>
#include <string>
using namespace std;

int arr[505],npc[505];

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

    int carry = 0;
    int cnt = cnt_a > cnt_b ? cnt_a : cnt_b;
    for(int i = 0; i < cnt; i++)
    {
        carry+=(arr[i] + npc[i]);
        arr[i] = carry % 10;
        carry/=10;
    }

    if(carry != 0)
    {
        arr[cnt] = carry;
        cnt++;
    }

    for (int i = cnt-1; i >= 0; i--)
    {
        cout<<arr[i];
    }
    return 0;
}