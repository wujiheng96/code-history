#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int n , x;
    cin >> n;

    int cur, ans = INT_MIN;
    for(int i = 1; i <= n; i++)
    {
        cin >> x;
        if(i == 1)
        {
            cur = x;
        }
        else{
            cur = max(x, x + cur);
        }
        ans = max(ans, cur);
    }

    cout<<ans<<'\n';
    return 0;
}