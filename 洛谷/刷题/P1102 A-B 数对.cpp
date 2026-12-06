#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N , C;
    cin>>N>>C;
    vector <long long> a(N);

    for (long long& i : a)
    {
        cin>>i;
    }

    sort(a.begin() , a.end());
    int i = 0 , j = 1;
    long long count = 0;
    while (i < N && j < N)
    {
        long long diff = a[j] - a[i];
        
        if(diff < C)
        {
            j++;
        }
        else if(diff > C)
        {
            i++;
        }
        else{
            long long left_count = 1;
            long long right_count = 1;

            while (i + left_count < N && a[i + left_count] == a[i])
            {
                left_count++;
            }

            while (j + right_count < N && a[j + right_count] == a[j])
            {
                right_count++;
            }

            count+=left_count*right_count;

            i += left_count;
            j += right_count;
        }
    }
    cout<<count<<'\n';
}