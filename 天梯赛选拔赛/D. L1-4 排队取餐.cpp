#include <iostream>
#include <string>
using namespace std;

int main()
{
    int N;
    cin>>N;
    int count = 0 , val;
    string s;
    while(N--)
    {
        cin>>s;
        cin>>val;
        if(s == "in")
        {
            count += val;
        }
        else if(s == "out" && val <= count)
        {
            count -= val;
        }
        cout<<count<<'\n';
    }

    return 0;
}