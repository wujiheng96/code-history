#include <iostream>
using namespace std;
int main()
{
    int flag1=0,flag2=0;
    int num;
    cin>>num;
    if(num%2==0){
        flag1=1;
    }
    if(num>4&&num<=12){
        flag2=1;
    }
    if(flag1&&flag2){
        cout<<1<<' ';
    }
    else {
        cout<<0<<' ';
    }
    if(flag1||flag2){
        cout<<1<<' ';
    }
    else {
        cout<<0<<' ';
    }
    if(flag1^flag2){
        cout<<1<<' ';
    }
    else {
        cout<<0<<' ';
    }
    if(!flag1&&!flag2){
        cout<<1<<' ';
    }
    else {
        cout<<0<<' ';
    }
    return 0;
}