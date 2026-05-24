#include <iostream>
using namespace std;
int main(){
    char c;
    cin>>c;
    if(c=='A'){
        cout<<"red"<<endl;
    }
    else if(c=='B'){
        cout<<"orange"<<endl;
    }
    else if(c=='C'){
        cout<<"blue"<<endl;
    }
    else {
        cout<<"green"<<endl;
    }
    return 0;
}
#if 0
链接：https://ac.nowcoder.com/acm/problem/313117
来源：牛客网

题目描述 
在 ICPC 比赛中，正式比赛前通常有热身赛供选手熟悉比赛环境和测试系统。
已知热身赛有A、B、C、D四道题，每道题对应不同颜色的气球：
∙
∙ 题目A：红色气球（
red
red）
∙
∙ 题目B：橙色气球（
orange
orange）
∙
∙ 题目C：蓝色气球（
blue
blue）
∙
∙ 题目D：绿色气球（
green
green）
当选手队伍通过一道题目时，志愿者会根据题目编号发放对应颜色的气球。

现在给定小苯的队伍通过的题目编号（
‘A’
‘A’、
‘B’
‘B’、
‘C’
‘C’ 或 
‘D’
‘D’），请你输出志愿者应该给他发放的气球颜色。
输入描述:
在一行上输入一个大写字母 
𝑐
c，表示通过的题目编号，保证 
𝑐
∈
{
‘A’
,
‘B’
,
‘C’
,
‘D’
}
c∈{‘A’,‘B’,‘C’,‘D’}。
输出描述:
输出一个字符串 
𝑠
(
𝑠
∈
{
‘red’
,
‘orange’
,
‘blue’
,
‘green’
}
)
s(s∈{‘red’,‘orange’,‘blue’,‘green’})，表示气球颜色。
示例1
输入
复制
B
输出
复制
orange
说明
根据题目编号与气球颜色的对应关系：
∙
 
∙题目 A 对应红色气球 
red
red；
∙
 
∙题目 B 对应橙色气球 
orange
orange；
∙
 
∙题目 C 对应蓝色气球 
blue
blue；
∙
 
∙题目 D 对应绿色气球 
green
green。
#endif