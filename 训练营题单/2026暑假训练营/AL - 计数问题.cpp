#include <iostream>
using namespace std;

int count( int N , int n )
{
    int sum=0;
    while (N){
        int p=N%10;
        N/=10;
        if(p==n){
            sum++;
        }
    }
    return sum;
}

int main(){
    int N,n;
    cin>>N>>n;
    int sum=0;
    for (int i=1;i<=N;i++){
        sum+=count(i,n);
    }
    cout<<sum<<'\n';
    return 0;
}