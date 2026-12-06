#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int N;
    cin>>N;
    vector <int> arr(N+1);
    arr[0] = 0;
    for (int i = 1; i <= N; i++)
    {
        cin>>arr[i];
        arr[i] += arr[i-1];
    }

    int T;
    cin>>T;
    while (T--)
    {
        int a,b;
        cin>>a>>b;
        cout<<arr[b] - arr[a-1]<<'\n';
    }

    return 0;
}