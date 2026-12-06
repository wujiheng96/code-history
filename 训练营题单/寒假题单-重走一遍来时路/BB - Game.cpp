#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count=0;
    for(int i=2;i*i<=n;i++){
        while (n%i==0){
            count++;
            n/=i;
        }
    }
    if(n!=1){
        count++;
    }
    if(count&1){
        cout<<"Nancy"<<endl;
    }
    else {
        cout<<"Johnson"<<endl;
    }
    return 0;
}