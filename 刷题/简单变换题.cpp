#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int n;
int is10(char npc[])
{
    for (int i=0;i<n;i++){
        if(i&1){
            if(npc[i]=='0'){
                return 0;
            }
        }
        else {
            if(npc[i]=='1'){
                return 0;
            }
        }
    }
    return 1;
}

int is01(char npc[])
{
    for (int i=0;i<n;i++){
        if(i&1){
            if(npc[i]=='1'){
                return 0;
            }
        }
        else {
            if(npc[i]=='0'){
                return 0;
            }
        }
    }
    return 1;
}

int has1(char npc[])
{
    for (int i=0;i<n;i++){
        if(npc[i]=='1'){
            return 1;
        }
    }
    return 0;
}

//主函数
int main() {
  scanf("%d", &n);
  char *arr = (char *)malloc((n + 1) * sizeof(char));
  char *npc = (char *)malloc((n + 1) * sizeof(char));
  scanf("%s %s", arr, npc);
  if(strcmp(arr,npc)==0){
    printf("YES\n");
  }
  else if(is10(npc)||is01(npc)){
    printf("NO\n");
  }
  else if(has1(arr)){
    printf("YES\n");
  }
  else {
    printf("NO\n");
  }
  free(arr);
  free(npc);
  return 0;
}

#if 0
/**
证明:
情形1，如果s==t，显然YES。
情形2，如果s!=t，那么，t一定由s至少1次变换而来，来观察每次变换的规律：
00->00
01->11
10->11
11->00
发现变化的结果必然有连续2位是相同的，因此只要t不存在任何两个相同的连续位，那么必然不是变换而来。所以，如果s!=t，且t是01交替串，必然NO。
情形3，再如果s全为0，无法凭空产生1，因此：如果s全0必然NO，否则一定YES！
证毕！
*/
链接：https://ac.nowcoder.com/acm/contest/129209/A
来源：牛客网

题目描述 
给出两个长度为 
𝑛
n，仅由字符 
‘0’
‘0’ 和 
‘1’
‘1’ 组成的 01 字符串 
𝑠
,
𝑡
s,t。
定义一次变换为选择 
𝑠
s 中两个相邻的位置 
𝑥
,
𝑥
+
1
(
1
≤
𝑥
<
𝑛
)
x,x+1(1≤x<n)，将 
𝑠
𝑥
s 
x
​
 、
𝑠
𝑥
+
1
s 
x+1
​
  同时变为 
(
𝑠
𝑥
+
𝑠
𝑥
+
1
)
 
m
o
d
 
2
(s 
x
​
 +s 
x+1
​
 )mod2。
请问能否经过若干次变换（可以不操作）将 
𝑠
s 变为 
𝑡
t，可以输出 
YES
YES，不能输出 
NO
NO。

【名词解释】
 
m
o
d
 
mod：代表取模运算。例如，
5
5 除以 
3
3 的余数为 
2
2，因此式子 
5
 
m
o
d
 
3
5mod3 的值为 
2
2。
输入描述:
第一行输入一个整数 
𝑛
(
1
≤
𝑛
≤
1
0
7
)
n(1≤n≤10 
7
 )，表示字符串长度。
第二行输入一个长度为 
𝑛
n 的 01 字符串，表示 
𝑠
s。
第三行输入一个长度为 
𝑛
n 的 01 字符串，表示 
𝑡
t。
输出描述:
如果可以将 
𝑠
s 变为 
𝑡
t，则输出 
YES
YES，否则输出 
NO
NO。
示例1
输入
复制
2
01
00
输出
复制
YES
示例2
输入
复制
4
1110
0001
输出
复制
YES
示例3
输入
复制
2
11
10
输出
复制
NO
#endif