#include <climits>
#include <iostream>
#include <vector>
using namespace std;

using ll = long long;

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N , M;
    cin>>N>>M;

    ll l = 1 , r = 1;
    ll best_len = LLONG_MAX;

    vector <int> arr(N+1) ,tr(N+1), cnt(M+1,0);
    ll cover = 0;
    for (int i = 1; i <= N; i++)
    {
        cin>>tr[i]>>arr[i];
    }

    while (l <= r && r <= N)
    {
        while ( r <= N && cover < M)
        {
            cnt[arr[r]]++;
            if(cnt[arr[r]] == 1)
            {
                cover++;
            }
            r++;
        }

        if (cover < M)
        {
            break;
        }

        while (cnt[arr[l]] > 1)
        {
            cnt[arr[l]]--;
            l++;
        }

        ll cur_len = tr[r-1] - tr[l];
        if(cur_len < best_len)
        {
            best_len = cur_len;
        }

        cnt[arr[l]]--;
        cover--;
        l++;
    }

    if(best_len == LLONG_MAX)
    {
        cout << -1 << '\n';
    }
    else cout<<best_len<<'\n';
    return 0;
}