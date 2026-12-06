#include <iostream>
#include <string>
using namespace std;

int main()
{
    int N;
    string s;
    int a , b;

    cin>>N;
    while (N--)
    {
        cin>>s;
        a = 0;
        b = 0;
        for (int i = 0; i < 4; i++)
        {
            a += (s[i] - '0') * (s[i] - '0');
        }

        for (int i = 4; i < 7; i++)
        {
            b += (s[i] - '0') * (s[i] - '0') * (s[i] - '0');
        }
        if(a == b)
        {
            cout<<"Lucky Number"<<'\n';
        }
        else{
            cout<<"Normal Number"<<'\n';
        }
    }

    return 0;
}