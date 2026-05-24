#include <iostream>
using namespace std;
int main(){
    char c;
    int count=0;
    while ((c=getchar())!='.'){
        if(c=='a'){
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
}