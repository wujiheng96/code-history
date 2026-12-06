#include <iostream>
using namespace std;
void Large(int a,int b){
    if(a<b&&b<=14){
        cout<<b+1<<endl;
    }
    else if(a>b&&b>=1){
        cout<<b-1<<endl;
    }
    else if(a<b&&b==15){
    cout<<14<<endl;
    }
    else if(a>b&&b==0){
        cout<<1<<endl;
    }
}
int main(){
    int T;
    cin>>T;
    for (int i=0;i<T;i++){
        int a,b;
        cin>>a>>b;
        Large(a,b);
    }
    return 0;
}