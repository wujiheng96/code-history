#include <iostream>
using namespace std;

int calculate(int n)
{
    int count=0;
    while (n){
        int temp=n%10;
        if(temp==2){
            count++;
        }
        n/=10;
    }
    return count;
}
int main(){
    int a,b;
    cin>>a>>b;
    int sum=0;
    for (int i=a;i<=b;i++){
        sum+=calculate(i);
    }
    cout<<sum<<endl;
    return 0;
}