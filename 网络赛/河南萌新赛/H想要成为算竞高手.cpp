#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int N;
    cin>>N;
    int v1,v2;
    cin>>v1>>v2;
    int min = v1 > v2 ? v2 : v1;
    if(min == 0)
    {
        cout<<"NO"<<'\n';
    }
    else 
    {
        int count = 0;
        while (N--)
        {
            int p;
            cin>>p;
            count+=ceil(p*1.0/min);
        }
        cout<<"YES"<<'\n';
        cout<<count<<'\n';
    }
    return 0;
}