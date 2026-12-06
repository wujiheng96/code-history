#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

const int MAXT = 1000; // 足够大时间轴
bool mach[25][MAXT];  // mach[机器号][时间] true代表被占用
int machine[25][25];  // machine[工件][工序] →机器
int cost[25][25];     // cost[工件][工序] →耗时
int last_job[25];     // 工件上一道结束时间
int proc_cnt[25];     // 工件已经完成第几道工序

int main()
{
    int m, n;
    cin >> m >> n;
    int total = n * m;
    int order[405];
    for(int i = 1; i <= total; ++i)
    {
        cin >> order[i];
    }
    // n个工件，每个m道工序：机器号
    for(int j = 1; j <= n; ++j)
    {
        for(int k = 1; k <= m; ++k)
        {
            cin >> machine[j][k];
        }
    }
    // n个工件，每个m道工序：加工时间
    for(int j = 1; j <= n; ++j)
    {
        for(int k = 1; k <= m; ++k)
        {
            cin >> cost[j][k];
        }
    }

    memset(mach, 0, sizeof(mach));
    memset(last_job,0,sizeof(last_job));
    memset(proc_cnt,0,sizeof(proc_cnt));
    int ans = 0;

    for(int i = 1; i <= total; ++i)
    {
        int j = order[i];
        proc_cnt[j]++;
        int k = proc_cnt[j]; // 当前要做第k道工序
        int mid = machine[j][k];
        int t = cost[j][k];
        int lower = last_job[j]; // 最早可以开始的时间

        // 在机器mid上，找最靠前 >= lower，连续t个空闲
        int st = 0;
        for(st = lower; ; st++)
        {
            bool ok = true;
            for(int p = 0; p < t; p++)
            {
                if(mach[mid][st + p])
                {
                    ok = false;
                    break;
                }
            }
            if(ok) break;
        }
        // st是任务开始时间
        int ed = st + t - 1;
        // 标记机器占用
        for(int p = 0; p < t; p++)
        {
            mach[mid][st + p] = true;
        }
        last_job[j] = ed + 1; // 下一道工序最早从ed+1开始
        ans = max(ans, ed + 1);
    }
    cout << ans << endl;
    return 0;
}
