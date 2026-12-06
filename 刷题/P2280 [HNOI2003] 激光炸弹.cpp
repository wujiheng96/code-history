#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n , m;
    cin>>n>>m;
    int x , y , v;
    vector <vector <int>> arr(5001,vector<int>(5001 , 0));
    for (int i = 0; i < n; i++)
    {
        cin>>x>>y>>v;
        arr[x][y]+=v;
    }

    for (int i = 0 ; i <= 5000; i++)
    {
        for (int j = 0; j <= 5000; j++)
        {
            if( i > 0)
            {
                arr[i][j] += arr[i-1][j];
            }

            if(j > 0)
            {
                arr[i][j] += arr[i][j-1];
            }

            if(i > 0 && j > 0)
            {
                arr[i][j] -= arr[i-1][j-1];
            }
        }
    }

    int ans = INT_MIN;
    for (int i = m - 1; i <=5000; i++)
    {
        for (int j = m - 1; j <= 5000; j++)
        {
            int cur = arr[i][j];

            if(i >= m)
            {
                cur -= arr[i-m][j];
            }

            if(j >= m)
            {
                cur -= arr[i][j-m];
            }

            if(i > m && j > m)
            {
                cur += arr[i-m][j-m];
            }
            ans = ans > cur ? ans : cur;
        }
    }
    cout<<ans<<'\n';
    return 0;
}