#include <iostream>
using namespace std;
int main(){
    int a,b;
    while(cin>>a>>b){
        if(a+b!=0){
            cout<<a+b<<endl;
        }
        else {
            break;
        }
    }
    return 0;
}