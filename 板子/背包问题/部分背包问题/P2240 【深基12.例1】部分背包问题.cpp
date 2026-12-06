#include <iomanip>
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int N , count;
    cin>>N>>count;

    vector <pair <int , int> > arr(N);
    for (int i = 0; i < N; i++)
    {
        cin>>arr[i].first>>arr[i].second;
    }

    sort(arr.begin() , arr.end() , [](const pair<int , int> &a , const pair<int , int> &b)
    {
        return (1.0*a.second/a.first) > (1.0*b.second/b.first);
    });

    int val = 0 , index = 0;
    double ans = 0;
    while ( index < N && val < count)
    {
        if(val + arr[index].first < count)
        {
            val += arr[index].first;
            ans += arr[index].second;
        }
        else{
            ans += 1.0*arr[index].second/arr[index].first*(count - val);
            break;
        }
        index++;
    }

    cout<<fixed<<setprecision(2)<<ans<<'\n';
    return 0;
}