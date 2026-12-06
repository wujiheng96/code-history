#include <iostream>
using namespace std;
int main(){
    int digits[10]={0};
    char c;
    while ((c=getchar())!='\n'){
        int num=c-'0';
        digits[num]++;
    }
    for (int i=0;i<10;i++){
        if(digits[i]!=0){
            cout<<i<<':'<<digits[i]<<endl;
        }
    }
    return 0;
}