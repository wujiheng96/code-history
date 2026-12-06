#include <iostream>
using namespace std;

int arr[505];

int main()
{
    int N;
    cin>>N;
    int p , val;
    while (N--)
    {
        cin>>p;
        while (p--)
        {
            cin>>val;
            arr[val]++;
        }
    }
    int max_index = 500;
    for (int i = 500; i > 0; i--)
    {
        if(arr[i] > arr[max_index])
        {
            max_index = i;
        }
    }

    cout<<max_index<<' '<<arr[max_index]<<'\n';
    return 0;
}