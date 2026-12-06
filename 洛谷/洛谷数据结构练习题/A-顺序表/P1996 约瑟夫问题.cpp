#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int N , i;
    cin>>N>>i;
    vector <int> arr (N);
    for (int j = 0;j < N; j++)
    {
        arr[j] = j+1;
    }
    int flag = 0;
    int pos = 0;
    while (!arr.empty())
    {
        flag ++;
        if(flag == i)
        {
            cout<<arr[pos]<<' ';
            arr.erase(arr.begin()+pos);
            flag = 0;
            pos--;
        }
        pos++;
        pos %= arr.size();
        if(arr.size() == 1)
        {
            cout<<arr[0]<<' ';
            break;
        }
    }
    return 0;
}