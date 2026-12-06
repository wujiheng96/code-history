#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int N;
    cin>>N;
    for (int i = N; i >= 0; i--)
    {
        int p;
        cin>>p;
        if (p != 0)
        {
            if (p < 0)
            {
                cout<<'-';
            }
            else if(i != N)
            {
                cout<<'+';
            }

            if(p == 1 || p == -1)
            {
                if(i == 0)
                {
                    cout<<'1';
                }
            }
            else {
                cout<<abs(p);
            }

            if(i != 0)
            {
                cout<<'x';
            }

            if(i > 1)
            {
                cout<<"^"<<i;
            }

        }
    }
    return 0;
}