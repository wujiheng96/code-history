#include <iostream>
using namespace std;

//计算函数
void calculate(int k)
{
    int t=-1;
    while (k){
        t=k%10;
        k/=10;
        if(t==5||t==0){
            cout<<"YES"<<endl;
            return ;
        }
    }
    cout<<"NO"<<endl;
}
int main(){
    int T;
    cin>>T;
    while (T--){
        int k;
        cin>>k;
        //计算是否符合要求
        calculate(k);
    }
    return 0;
}