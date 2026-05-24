#include <iostream>
using namespace std;
int main(){
    char arr[10];
    scanf("%s",arr);
    int month=(arr[4]-'0')*10+arr[5]-'0';
    if(month>=3&&month<=5){
        cout<<"spring"<<endl;
    }
    else if(month>=6&&month<=8){
        cout<<"summer"<<endl;
    }
    else if(month>=9&&month<=11){
        cout<<"autumn"<<endl;
    }
    else {
        cout<<"winter"<<endl;
    }
    return 0;
}