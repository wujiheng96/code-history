#include <iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    while (T--){
        int a,b;
        cin>>a>>b;
        if(a<b&&b!=15){
            cout<<b+1<<endl;
        }
        else if(a<b&&b==15){
            cout<<14<<endl;
        }
        else if(a>b&&a==1){
            cout<<1<<endl;
        }
        else if(a>b&&a!=2){
            cout<<b-1<<endl;
        }
        else if(a>b&&a==2){
            cout<<0<<endl;
        }
    }
    return 0;
}