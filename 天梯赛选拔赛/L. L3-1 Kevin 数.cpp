#include <iostream>
using namespace std;

int main()
{
    int a , b;
    cin>>a>>b;

    int count = 0;
    for (int i = a; i <= b; i++)
    {
        int val = -5;
        int temp = i;
        int flag = 0;
        while (temp != 0)
        {
            int carry = temp % 10;
            temp /= 10;
            if(abs(carry - val) < 2)
            {
                flag = 1;
                break;
            }
            val = carry;
        }

        if(flag == 0)
        {
            count++;
        }

    }
    cout<<count<<'\n';
    return 0;
}