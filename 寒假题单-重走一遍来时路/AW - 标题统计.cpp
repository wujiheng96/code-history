#include <iostream>
using namespace std;

int main(){
    int count=0;
    char c;
    while ((c=getchar())!='\n'){
        if(c!=' '){
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
}