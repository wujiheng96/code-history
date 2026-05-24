#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int T;
    cin>>T;
    while(T--)
    {
        long n;
        cin>>n;
        for(int i=1;i<n;i++) std::cout<<"0"<<std::endl;
        std::cout<<(1LL<<(n*(n-1)/2))<<std::endl;
    }
}
#if 0
链接：https://ac.nowcoder.com/acm/problem/13815
来源：牛客网

BNU ACM校队现在有n名队员，对于任意两名队员i和j，要么i鄙视j，要么j鄙视i，需要注意的是鄙视关系并不满足传递性，即使i鄙视j、j鄙视k，也并不意味着一定有i鄙视k。小Q同学认为，如果有t名不同的队员满足a_1鄙视a_2、a_2鄙视a_3、……、a_{t-1}鄙视a_t，那么这就是一条长度为t的鄙视链。显然鄙视链越长越不利于团队建设，小Q同学希望你帮他分别算一算有多少种n个人之间的鄙视关系满足最长的鄙视链的长度是1,2,3,...,n。
输入描述:
第一行是一个正整数T(≤ 6)，表示测试数据的组数， 每组测试数据包含一行，只有一个整数n(2 ≤ n ≤ 7)，表示校队的人数。
输出描述:
对于每组测试数据，输出n行，第i行表示最长鄙视链是i的鄙视关系的个数。
示例1
输入
复制
1
2
输出
复制
0
2
说明
在队伍只有2名队员的情况下，无论谁鄙视谁，最长鄙视链的长度都是2。 
#endif