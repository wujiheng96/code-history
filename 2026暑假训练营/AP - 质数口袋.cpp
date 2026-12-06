#include <iostream>
#include <cmath>
using namespace std;

bool isprime( int n )
{
    for (int i=2;i<=sqrt(n*1.0);i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

int main(){
    int L;
    cin>>L;
    int count=0,sum=0;
    for (int i=2;;i++){
        if(isprime(i)){
            if(sum+i<=L){
                count++;
                sum+=i;
                cout<<i<<'\n';
            }
            else {
                break;
            }
        }
    }
    cout<<count<<'\n';
    return 0;
}