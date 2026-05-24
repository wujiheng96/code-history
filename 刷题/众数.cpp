#include <iostream>
using namespace std;
int number[500000];

//查找数组中是否有这个数
int check(int arr[],int k,int count)
{
    for (int i=0;i<count;i++){
        if(arr[i]==k){
            number[i]++;
            return 0;
        }
    }
    return 1;
}

//数组中最大值
int max_arr(int arr[],int count)
{
    int max=arr[0];
    for (int i=1;i<count;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    return max;
}

//主函数
int main(){
    int n,x;
    cin>>n;
    cin>>x;
    int* arr=(int*)malloc(n*sizeof(int));
    int count=0;
    for (int i=0;i<n;i++){
        int k;
        cin>>k;
        if(check(arr,k,count)){
            arr[count]=k;
            number[count]++;
            count++;
        }
        else {

        }
    }
    int num_x=0;
    for (int i=0;i<count;i++){
        if(arr[i]==x){
            num_x=number[i];
            break;
        }
    }
    int max=max_arr(number, count);
    cout<<max-num_x<<endl;
    return 0;
}
#if 0
链接：https://ac.nowcoder.com/acm/problem/313076
来源：牛客网

题目描述 
给定一个长度为 
𝑛
n 的整数数组 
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
 ，以及一个整数 
𝑥
x。
每次操作，你都可以向数组中插入一个任意整数。请你计算最少需要操作多少次，才能使得 
𝑥
x 成为数组的众数。

【名词解释】
众数：在一个数组中出现次数最多的数。如果有多个数出现次数相同且最多，则它们都是众数。
输入描述:
第一行输入两个整数 
𝑛
,
𝑥
(
1
≦
𝑛
≦
1
0
5
;
 
1
≦
𝑥
≦
1
0
9
)
n,x(1≦n≦10 
5
 ;1≦x≦10 
9
 )。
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
 )。
输出描述:
输出一个整数，表示最少需要插入的整数的个数。
示例1
输入
复制
6 2
1 1 1 2 2 3
输出
复制
1
说明
初始 
1
1 出现三次，
2
2 出现两次，
3
3 出现一次。插入一个 
2
2 后，
2
2 出现三次，
1
1 出现三次，满足条件。
示例2
输入
复制
3 1
1 2 3
输出
复制
0
#endif