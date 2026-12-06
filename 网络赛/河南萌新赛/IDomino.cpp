#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int N;
    cin>>N;
    vector <int> arr(N);
    for (int i=0;i<N;i++)
    {
        cin>>arr[i];
    }
    vector <int> npc(N,0);
    npc[0] = 1;
    for (int i = 0; i<N ;i++)
    {
        if(npc[i] == 1)
        {
            for (int j=i; j<i+arr[i];j++)
            {
                npc[j] = 1;
            }
        }
        else 
        {
            break;
        }
    }
    int count = 0;
    while (npc[count] == 1 )
    {
        count++;
        if(count == N)
        {
            break;
        }
    }
    cout<<count<<'\n';
    return 0;
}