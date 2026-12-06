#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int N, M;
    cin>>N>>M;

    if(N > M)
    {
        cout<<-1;
        return 0;
    }

    vector <int> arr(N), npc(M);
    for (int &val : arr)
    {
        cin>>val;
    }
    
    for (int &val : npc)
    {
        cin>>val;
    }

    sort(arr.begin(),arr.end());
    sort(npc.begin(),npc.end());

    int index1 = 0, index2 = 0;
    int count = 0 ;

    while (index1 < N && index2 < M)
    {
        if(arr[index1] <= npc[index2])
        {
            count += npc[index2];
            index1++;
            index2++;
        }

        else if(index2 < M - 1)
        {
            index2++;
        }

        else if(index2 == M-1)
        {
            break;
        }
    }

    if(index1 == N)
    {
        cout<<count<<'\n';
    }
    else {
    cout<<-1<<'\n';
    }
    return 0;
}