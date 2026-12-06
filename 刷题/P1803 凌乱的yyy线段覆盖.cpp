#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool cmp(pair <int , int> a , pair <int , int> b)
{
    if(a == b)
    {
        return false;
    }

    if(a.second != b.second)
    {
        return a.second < b.second;
    }
    else{
        return a.first > b.first;
    }
    
}

int main()
{
    int N;
    cin>>N;
    int r = 0;
    int a , b;
    
    vector <pair <int,int> > arr(N);
    for (int i = 0; i < N; i++)
    {
        cin>>arr[i].first>>arr[i].second;
    }

    sort(arr.begin() , arr.end() , cmp);

    int count = 0;
    for (int i = 0; i < N; i++)
    {
        if(arr[i].first >= r)
        {
            r = arr[i].second;
            count++;
        }
    }

    cout<<count<<'\n';
    return 0;
}

/*

*/