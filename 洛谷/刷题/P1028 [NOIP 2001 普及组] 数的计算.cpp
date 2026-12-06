#include <iostream>
#include <vector>
using namespace std;

int arr[1005];

int main()
{
    int n;
    cin >> n;
    
    int dp = 0;
    vector <int> sum(1001,0);
    for (int i = 1; i <= n; i++)
    {
        dp = 1 + sum[i / 2];
        sum[i] += dp + sum[i - 1];
    }

    cout<<dp<<'\n';
    return 0;
}