#include <iostream>
using namespace std;

//计算函数
int numberOf_5(int num){
    int count=0;
    while(num>0){
        count+=num%10;
        num/=10;
    }
    if(count%5==0){
        return 1;
    }
    return 0;
}
//主函数
int main(){
    int x,y;
    cin>>x>>y;
    int count=0;
    for (int i=x;i<=y;i++){
        count+=numberOf_5(i);
    }
    cout<<count<<endl;
    return 0;
}