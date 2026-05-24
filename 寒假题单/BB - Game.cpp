#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int cnt=0;
    for(int i=2;i*i<=n;i++){
        while(n%i==0){
            cnt++;
            n/=i;
        }
    }
    if(n!=1){
        cnt++;
    }
    if(cnt%2==0)cout<<"Johnson";
    else cout<<"Nancy";
    return 0;
}
# if 0
Nancy喜欢博弈！
Johnson和Nancy得到了一个神奇的多重集合，仅包含一个正整数n，两个人轮流进行操作。
一次操作可以将集合中一个数字分解为它的任意两个非1的因数，并加入集合中，当谁无法执行此步操作时，对方获胜。
他们想知道，在Johnson和Nancy绝顶聪明的情况下，如果Nancy先手进行操作，最后的败者是谁？
Input
第一行：一个整数n。
数据满足：
1
≤
n
≤
95718
1≤n≤95718。
Output
共一行：一个字符串，表示最后的败者（Johnson或者Nancy）。
Sample 1
Inputcopy	Outputcopy
4
Johnson

#endif