#include <iostream>
using namespace std;

void huiwen(int i){
    int temp=i;
    int pre=0;
    while(i){
        pre=10*pre+i%10;
        i/=10;
    }
    if(pre==temp){
        cout<<temp<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    for (int i=1;i<=n;i++){
        huiwen(i);
    }
    return 0;
}