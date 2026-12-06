#include <iostream>
using namespace std;

bool isprime(int n){
    if(n<=1) return false;
    if(n==2||n==3) return true;
    if(n%6!=1&&n%6!=5) return false;
    for(int i=5;i*i<=n;i+=6) if(n%i==0||n%(i+2)==0) return false;
    return true;
}

int main(){
    int N;
    cin>>N;
    int k;
    for (int i=0;i<N;i++){
        cin>>k;
        if(isprime(k)){
            cout<<k<<' ';
        }
    }
    return 0;
}