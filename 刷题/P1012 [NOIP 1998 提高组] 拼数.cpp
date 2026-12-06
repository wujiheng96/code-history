#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

bool cmp( string s1 , string s2 )
{
    if(s1 == s2)
    {
        return false;
    }
    return s1 + s2 > s2 + s1;
}

int main()
{
    int N;
    cin>>N;

    vector <string> arr(N);
    for (int i = 0; i < N; i++)
    {
        cin>>arr[i];
    }

    sort(arr.begin() , arr.end() , cmp);

    for (int i = 0; i < N; i++)
    {
        cout<<arr[i];
    }

    return 0;
}