// #include <iostream>
// #include <algorithm>
// using namespace std;

// const int MAXN = 100005;
// struct A{
//     int num,day;
// }a[MAXN];

// bool cmp(const A& a,const A& b)
// {
//     return a.num < b.num;
// }

// inline int check(int x,int n)
// {
//     int p = 2147483647, t = 2147483647;
//     if(a[x].day == 1)
//         return a[x].num;

//     for(int i = x - 1; i >= 1; --i)
//     {
//         if(a[i].day < a[x].day)
//         {
//             p = abs(a[i].num - a[x].num);
//             break;
//         }
//     }
//     for(int i = x + 1; i <= n; ++i)
//     {
//         if(a[i].day < a[x].day)
//         {
//             t = abs(a[i].num - a[x].num);
//             break;
//         }
//     }
//     return min(p, t);
// }

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n;
//     cin >> n;
//     for(int i = 1; i <= n; ++i)
//     {
//         cin >> a[i].num;
//         a[i].day = i;
//     }
//     sort(a + 1, a + 1 + n, cmp);

//     long long sum = 0;
//     for(int i = 1; i <= n; ++i)
//     {
//         sum += check(i, n);
//     }
//     cout << sum << '\n';
//     return 0;
// }

#if 1
#include<cstdio>
#include<algorithm>
#include<set>
using namespace std;
set<int>s;
set<int>::iterator k,a;
int n,x,ans=0;
int main()
{
    s.insert(192608170);
    s.insert(-192608170);
    scanf("%d",&n);
    for(int i=1;i<=n;++i)
    {
        scanf("%d",&x);
        if(s.size()==2)
        {
            ans+=x;
            s.insert(x);
        }
        else
        {
            k=s.lower_bound(x);
            if(*k!=x)
            {
                a=k;
                a--;
                ans+=min(abs(*a-x),abs(*k-x));
                s.insert(x);
            }
        }
    }
    printf("%d\n",ans);
    return 0;
}
#endif