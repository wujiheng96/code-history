#include <iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    while (T--){
        int a,b;
        cin>>a>>b;
        int *arr=(int*)malloc(sizeof(int)*a);
        int *npc=(int*)malloc(sizeof(int )*b);
        for (int i=0;i<a;i++){
            cin>>arr[i];
        }
        for(int i=0;i<b;i++){
            cin>>npc[i];
        }
        if(a<b){
            cout<<"NO"<<endl;
            continue;
        }
        int i,j;
        for ( i=0,j=0;i<a&&j<b;i++,j++){
            while (arr[i]<npc[j]){
                i++;
                if(i==a){
                    j++;
                    break;
                }
            }
        }
        if(arr[i-1]>=npc[j-1]&&j==b){
            cout<<"YES"<<endl;
        }
        else {
            cout<<"NO"<<endl;
        }
        free(arr);
        free(npc);
    }
    return 0;
}
#if 0
链接：https://ac.nowcoder.com/acm/problem/313113
来源：牛客网

题目描述 
小苯有一个长度为 
𝑛
n 的序列 
𝑎
1
,
𝑎
2
,
…
,
𝑎
𝑛
a 
1
​
 ,a 
2
​
 ,…,a 
n
​
 ，和一个长度为 
𝑚
m 的序列 
𝑏
1
,
𝑏
2
,
…
,
𝑏
𝑚
b 
1
​
 ,b 
2
​
 ,…,b 
m
​
 ，每个元素都是正整数。

小苯可以对序列 
𝑎
a 进行任意轮操作（也可以不进行），每一轮从以下两种操作中任选一个进行：
∙
 
∙删除 
𝑎
a 中的任意一个元素（删除后序列长度减少 
1
1，后续元素前移）。
∙
 
∙选择 
𝑎
a 中的一个元素 
𝑎
𝑖
a 
i
​
 ，将其减少 
1
1（如果它大于 
1
1）。
你的任务就是判断是否可能通过若干次操作，将序列 
𝑎
a 变成序列 
𝑏
b。
输入描述:
每个测试文件均包含多组测试数据。第一行输入一个整数 
𝑇
(
1
≦
𝑇
≦
1
0
4
)
T(1≦T≦10 
4
 ) 代表数据组数，每组测试数据描述如下：

第一行输入两个整数 
𝑛
,
𝑚
(
1
≦
𝑚
≦
𝑛
≦
2
×
1
0
5
)
n,m(1≦m≦n≦2×10 
5
 )，表示序列 
𝑎
a 和 
𝑏
b 的长度。
第二行输入 
𝑛
n 个整数 
𝑎
1
,
𝑎
2
,
…
,
𝑎
𝑛
(
1
≦
𝑎
𝑖
≦
1
0
9
)
a 
1
​
 ,a 
2
​
 ,…,a 
n
​
 (1≦a 
i
​
 ≦10 
9
 )，表示序列 
𝑎
a 的元素。
第三行输入 
𝑚
m 个整数 
𝑏
1
,
𝑏
2
,
…
,
𝑏
𝑚
(
1
≦
𝑏
𝑖
≦
1
0
9
)
b 
1
​
 ,b 
2
​
 ,…,b 
m
​
 (1≦b 
i
​
 ≦10 
9
 )，表示序列 
𝑏
b 的元素。

除此之外，保证单个测试文件的 
𝑛
n 之和不超过 
2
×
1
0
5
2×10 
5
 。
输出描述:
对于每一组测试数据，新起一行。如果可能将 
𝑎
a 变成 
𝑏
b，输出一行 
YES
YES，否则输出一行 
NO
NO。
示例1
输入
复制
3
4 3
5 4 3 3
4 3 2
5 3
100 50 30 20 10
50 20 50
4 2
8 4 2 1
4 2
输出
复制
YES
NO
YES
说明
对于第一组测试数据：
∙
 
∙将 
𝑎
4
a 
4
​
  从 
3
3 减到 
2
2；
∙
 
∙删除 
𝑎
1
=
5
a 
1
​
 =5。

对于第二组测试数据，我们可以证明，无法通过删除和减 
1
1 使 
𝑎
a 变成 
𝑏
b。
#endif