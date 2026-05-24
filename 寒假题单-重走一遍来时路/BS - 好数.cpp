#include <iostream>
using namespace std;

//计算函数
int haoshu(int n){
    int a=n%10;
    int b=(n/10)%10;
    int c=n/100;
    int temp=b*c;
    if(temp%10==a){
        return 1;
    }
    return 0;
}

//主函数
int main(){
    int t;
    cin>>t;
    while (t--){
        int count=0;
        int a,b;
        cin>>a>>b;
        for (int i=a;i<=b;i++){
            count+=haoshu(i);
        }
        cout<<count<<endl;
    }
    return 0;
}