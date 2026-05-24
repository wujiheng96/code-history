#include <iostream>
using namespace std;


int main(){
    int left=0,right=0;
    while (cin>>left>>right){
        if(right==0){
            break;
        }
        if(right>=40){
            cout<<"Sorry"<<'\n';
        }
        else {
            cout<<"OK"<<'\n';
        }
    }
    return 0;
}