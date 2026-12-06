#include <iostream>
#include <vector>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int l , m;
    cin>>l>>m;
    vector <int> arr(l+2 , 0);

    int u , v;
    for (int i = 1; i <= m; i++)
    {
        cin>> u >> v;
        arr[u] += 1;
        arr[v+1] -= 1;
    }

    for (int i = 1; i <= l; i++)
    {
        arr[i] += arr[i - 1];
    }

    int count = 0;
    for (int i = 0; i <= l; i++)
    {
        if(arr[i] == 0)
        {
            count++;
        }
    }

    cout<<count<<'\n';
    return 0;
}