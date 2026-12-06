#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

//埃氏筛返回质数数组
vector <int> isPrime( int N )
{
    vector <int> arr(N+1,1);
    for (int i=2;i<=sqrt(N);i++)
    {
        if(arr[i]==1){
            for (int j=2;i*j<=N;j++){
                arr[i*j]=0;
            }
        }
    }
    vector <int> primes;
    for (int i=2;i<=N;i++){
        if(arr[i]==1){
            primes.push_back(i);
        }
    }
    return primes;
}

int main(){
    int N;
    cin>>N;
    vector <int> prime = isPrime(N);
    for (int i=0;i<prime.size();i++){
        int p=1,count=0;
        while (pow(prime[i],p)<=N){
            count+=floor(N/pow(prime[i],p));
            p++;
        }
        cout<<prime[i]<<' '<<count<<'\n';
    }
    return 0;
}