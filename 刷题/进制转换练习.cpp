#include <iostream>
using namespace std;

//五个数输入函数
void Printf(int arr[])
{
    for (int i=0;i<5;i++){
        arr[i]=getchar()-'0';
    }
}

//数字转换
void translate(int arr[])
{
    int n=0;
    for (int i=0;i<5;i++){
        n=n*10+arr[i];
    }
    int npc[3];
    for (int i=0;i<3;i++){
        npc[i]=n%26;
        n/=26;
    }
    for (int i=2;i>=0;i--){
        char c=npc[i]+'a';
        cout<<c;
    }
}

//主函数
int main(){
    int T;
    cin>>T;
    while (T--){
        int n;
        cin>>n;
        getchar();
        for (int i=0;i<n/5;i++){
            int arr[5];
            //逐次输入五个数
            Printf(arr);
            //对五个数进行转换
            translate(arr);
        }
        cout<<endl;
    }
}
#if 0
链接：https://ac.nowcoder.com/acm/challenge/terminal
来源：牛客网

输入第一行包含一个整数T，代表测试案例个数。（0 < T ≤10）

接下来每个测试案例包括两行，第一行为一个整数length（0<length<=100），代表数字串的长度，第二行为长度为length的数字串。
输出描述:
输出数字串对应的原字符串。
示例1
输入
复制
2
10
0000000001
15
000021757511222
输出
复制
aaaaab
aaczzzqpq
#endif