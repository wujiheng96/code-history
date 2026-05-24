#include <iostream>
using namespace std;
int main(){
    char c;
    int flag=0;
    while ((c=getchar())!='\n'){
        if(c==' '){
            char p='A'+flag;
            cout<<p;
            flag++;
            flag%=26;
        }
        else {
            cout<<c;
        }
    }
    return 0;
}