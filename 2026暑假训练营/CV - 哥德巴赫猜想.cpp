#include <iostream>
using namespace std;


bool isPrime(int n){
    if(n<=1) return false;
    if(n==2||n==3) return true;
    if(n%6!=1&&n%6!=5) return false;
    for(int i=5;i*i<=n;i+=6) if(n%i==0||n%(i+2)==0) return false;
    return true;
}

int main(){
    int N;
    cin>>N;
    for (int i=4;i<=N;i+=2){
        for (int j=2;;j++){
            int a=j,b=i-j;
            if(isPrime(a)&&isPrime(b)){
                cout<<i<<'='<<min(a,b)<<'+'<<max(a,b)<<'\n';
                break;
            }
        }
    }
    return 0;
}