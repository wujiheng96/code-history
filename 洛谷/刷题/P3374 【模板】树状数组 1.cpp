#include <iostream>
#include <vector>
using namespace std;

using ll = long long;

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n , m;
    cin>>n>>m;
    vector <ll> a(n + 1,0);
    vector <ll> c(n+1,0);
    for (int i = 1; i <= n; i++)
    {
        cin>>a[i];
    }

    for (int i = 1; i <= n; i++) 
    {
        c[i] += a[i];
        int j = i + (i & (-i));
        if (j <= n) c[j] += c[i];
    }


    int flag, val1, val2;
    while (m--)
    {
        cin>>flag>>val1>>val2;
        if(flag == 1)
        {
            for (int j = val1; j <= n; j += j & (-j))
            {
                c[j] += val2;
            }
        }
        else{
            ll p1 = 0, p2 = 0;
            val1 --;
            while (val1 != 0)
            {
                p1 += c[val1];
                val1 -= (val1 & (-val1));
            }
            while (val2 != 0)
            {
                p2 += c[val2];
                val2 -= (val2 & (-val2));
            }
            cout<<p2 - p1 <<'\n';
        }
    }
    return 0;
}