#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int N,M;
    cin>>N>>M;
    vector <int> arr(N);
    for (int i=0;i<N;i++)
    {
        cin>>arr[i];
    }
    for (int i=0;i<M;i++)
    {
        int p;
        cin>>p;
        cout<<arr[p-1]<<'\n';
    }
    return 0;
}