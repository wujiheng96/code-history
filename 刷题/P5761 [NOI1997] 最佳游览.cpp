#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int m , n;
    cin >> m >>n;
    vector <int> dp(n-1 , -105);

    for (int i = 0; i <m; i++)
    {
        for (int j = 0; j < n - 1; j++)
        {
            int p;
            cin >> p;
            dp[j] = max(dp[j] , p);
        }
    }

    for (int i = 1; i < n-1; i++)
    {
        dp[i] = max(dp[i] , dp[i] + dp[i-1]);
    }

    cout<<*max_element(dp.begin() , dp.end())<<'\n';
    return 0;
}