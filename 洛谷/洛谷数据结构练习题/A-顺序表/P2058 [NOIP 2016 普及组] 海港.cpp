#include <iostream>
#include <queue>
using namespace std;

int county_cnt[100005];

int main()
{
    int T;
    cin>>T;
    queue <pair<int,int>> passenger;
    int ans = 0;
    while (T--)
    {
        int time,count;
        cin>>time>>count;
        while (count--)
        {
            int county;
            cin>>county;
            passenger.push({time,county});
            county_cnt[county]++;
            if(county_cnt[county] == 1)
            {
                ans++;
            }
        }
         while (!passenger.empty() && passenger.front().first <= time-86400)
            {
                int county = passenger.front().second;
                passenger.pop();
                county_cnt[county]--;
                if(county_cnt[county] == 0)
                {
                    ans--;
                }
            }
        cout<<ans<<'\n';
    }
    return 0;
}