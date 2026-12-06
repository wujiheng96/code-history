#include <iostream>
using namespace std;
int capacity4(int n){
    int m=0;
    while(n!=0){
        int temp=n%10;
        n/=10;
        if(temp==4){
            m=1;
            break;
        }
    }
    return m;
}
int main(){
    int n;
    cin>>n;
    for (int i=1;i<=n;i++){
        if(i%4!=0&&!capacity4(i)){
            cout<<i<<endl;
        }
    }
    return 0;
}