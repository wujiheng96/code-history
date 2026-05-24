#include <iostream>
using namespace std;

bool isLeap(int year)
{
    if(year%4==0&&year%100!=0||year%400==0){
        return true;
    }
    return false;
}

int calculate(int n,int k)
{
    int count=0;
    if(k==0&&n>0&&n<=9){
        count++;
    }
    while (n){
        int temp=n%10;
        if(temp==k){
            count++;
        }
        n/=10;
    }
    return count;
}

int months[12]={31,28,31,30,31,30,31,31,30,31,30,31};
int main(){
    int year,month,n;
    while (cin>>year>>month>>n){
        int count=0;
        if(month==2&&isLeap(year)){
            months[1]=29;
        }
        else {
            months[1]=28;
        }
        count+=calculate(year,n)*months[month-1];
        count+=calculate(month,n)*months[month-1];
        for (int i=1;i<=months[month-1];i++){
            count+=calculate(i,n);
        }
        cout<<count<<endl;
    }
    return 0;
}