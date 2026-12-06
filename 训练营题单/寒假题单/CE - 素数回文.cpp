#include <iostream>
#include <cmath>
using namespace std;
typedef long long ll;
//计算数字的位数
ll digitsOfNum(ll num)
{
    ll count=0;
    while (num>0){
        count++;
        num/=10;
    }
    return count;
}

//计算n的k次幂
ll power(ll n , ll k){
    ll sum=1;
    while (k>0){
        sum*=n;
        k--;
    }
    return sum;
}

//数字反转
ll reversed(ll num){
    ll sum=0;
    while (num>0){
        sum=10*sum+num%10;
        num/=10;
    }
    return sum;
}

//素数判断函数
ll isPrime(ll num){
    long double temp=num;
    for (ll i=2;i<=sqrt(temp);i++){
        if(num%i==0){
            return 0;
        }
    }
    return 1;
}

//主函数
int main(){
    ll n;
    cin>>n;
    ll digit=digitsOfNum(n);
    n=n*power(10,digit-1)+reversed(n/10);
    if(isPrime(n)){
        cout<<"prime"<<endl;
    }
    else  {
        cout<<"noprime"<<endl;
    }
    return 0;
}