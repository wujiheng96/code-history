#include <iostream>
using namespace std;
int main(){
    int num;
    cin>>num;
    if(5*num<11+3*num){
        cout<<"Local";
    }
    else {
        cout<<"Luogu";
    }
    return 0;
}