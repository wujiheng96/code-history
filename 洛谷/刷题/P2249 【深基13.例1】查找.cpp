#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int N , M;
    cin>>N>>M;

    vector <int> arr(N+1);
    for (int i = 1; i <= N; i++)
    {
        cin>>arr[i];
    }

    for (int i = 1; i <= M; i++)
    {
        int q;
        cin>>q;
        //auto it = lower_bound(arr.begin() + 1, arr.end(), q);
        auto it = lower_bound(next(arr.begin() , 1), arr.end(), q);
        if(it == arr.end() || *it != q)
        {
            cout<< "-1";
        }
        else{
            cout<<it - arr.begin();
        }
        cout<<' ';
    }
    return 0;
}