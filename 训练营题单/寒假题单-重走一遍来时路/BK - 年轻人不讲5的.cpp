#include <iostream>
using namespace std;
int main(){
    char c;
    while ((c=getchar())!='\n'){
        if(c=='5'){
            cout<<'*';
        }
        else {
            cout<<c;
        }
    }
    return 0;
}