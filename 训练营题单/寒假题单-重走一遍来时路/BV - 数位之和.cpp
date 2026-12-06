#include <iostream>
using namespace std;
int main(){
    char c;
    int sum=0;
    while((c=getchar())!='\n'){
        if(c!='-'){
            sum+=c-'0';
        }
    }
    cout<<sum<<endl;
    return 0;
}