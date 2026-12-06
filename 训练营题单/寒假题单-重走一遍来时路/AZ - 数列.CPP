#include <iostream>
using namespace std;

//幂乘函数
long long power(int k,int pre)
{
    long long sum=1;
    while (pre--){
        sum*=k;
    }
    return sum;
}

//主函数
int main(){
    int k,N;
    cin>>k>>N;
    long long sum=0;
    int pre=0;
    while (N){
        if(N&1){
            sum+=power(k,pre);
        }
        pre++;
        N>>=1;
    }
    cout<<sum<<endl;
    return 0;
}