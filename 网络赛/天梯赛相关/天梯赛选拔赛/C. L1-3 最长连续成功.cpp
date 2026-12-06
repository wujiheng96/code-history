#include <iostream>
using namespace std;

int main()
{
    int N;
    cin>>N;
    int val , count_max = 0;
    int count = 0;
    while (N--)
    {
        cin>>val;
        if(val == 1)
        {
            count++;
        }
        else{
            count_max = count_max > count ? count_max : count;
            count = 0;
        }
    }
    count_max = count_max > count ? count_max : count;
    cout<<count_max<<'\n';
    return 0;
}