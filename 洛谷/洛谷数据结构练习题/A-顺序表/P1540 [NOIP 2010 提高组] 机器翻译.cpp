#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N,M;
    cin>>N>>M;
    int pos = 0, count = 0;
    vector <int> arr (N , -1);
    while (M--)
    {
        int p;
        cin>>p;
        if(find(arr.begin(),arr.end(),p) == arr.end())
        {
            arr[pos] = p;
            pos++;
            count++;
            pos %= N;
        }
    }
    cout<<count<<'\n';
    return 0;
}