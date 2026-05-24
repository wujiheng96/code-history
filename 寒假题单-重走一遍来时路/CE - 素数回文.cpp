#include <iostream>
#include <cmath>
using namespace std;

//数位计算函数
int digit(int num)
{
    int count=0;
    while (num){
        count++;
        num/=10;
    }
    return count;
}

//数字变换函数
long long change_(long long num)
{
    int digits=digit(num);
    int temp=num/10;
    int p=0;
    while (temp){
        p=p*10+temp%10;
        temp/=10;
    }
    num*=pow(10.0,digits-1);
    num+=p;
    return num;
}

//素数判断函数
bool isPrime(long long n)
{
    for (int i=2;i<=sqrt(n*1.0);i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

//主函数
int main(){
    long long n;
    cin>>n;
    int digit_num=digit(n);
    n=change_(n);
    if(isPrime(n)){
        cout<<"prime"<<endl;
    }
    else {
        cout<<"noprime"<<endl;
    }
    return 0;
}