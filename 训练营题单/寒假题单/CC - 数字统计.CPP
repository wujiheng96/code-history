#include <iostream>
using namespace std;

//计算位数
int getDigits(int num)
{
    int count=0;
    while (num!=0){
        count++;
        num/=10;
    }
    return count;
}

//计算n的k次方
int power(int n,int k)
{
    int sum=1;
    while(k>0)
    {
        sum*=n;
        k--;
    }
    return sum;
}

//计算一个数2的个数
int calculate(int num) {
  int count = 0;
  int temp=num;
  while (temp != 0) {
    if (temp % 10 == 2) {
      count++;
    }
    temp /= 10;
  }
  return count;
}

//计算指定位数的数中2的个数
int twoOfDigits(int digits)
{
    int count=power(10,digits-1)+9*power(10,digits-2)*(digits-1);
    return count;
}

//计算小范围的数2的个数
int twoOfRange(int L,int R)
{
    int count=0;
    for (int i=L;i<=R;i++){
        count+=calculate(i);
    }
    return count;
}

//主函数
int main(){
    int L,R;
    cin>>L>>R;
    int a=getDigits(L);
    int b=getDigits(R);
    int count=0;
    for (int i=a+1;i<b;i++){
        count+=twoOfDigits(i);
    }
    if(a!=b){
    count+=twoOfRange(L, power(10,a));
    count+=twoOfRange(power(10,b-1), R);
    }
    else {
        count+=twoOfRange( L,  R);
    }
    cout<<count<<endl;
    return 0;
}