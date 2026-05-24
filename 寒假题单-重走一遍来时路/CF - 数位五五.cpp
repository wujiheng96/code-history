#include <iostream>
using namespace std;

int calculate (int n)
{
    int count=0;
    while (n){
        count+=n%10;
        n/=10;
    }
    if(count%5==0){
        return 1;
    }
    return 0;
}

int main(){
    int a,b;
    cin>>a>>b;
    int count=0;
    for (int i=a;i<=b;i++){
        count+=calculate(i);
    }
    cout<<count<<endl;
    return 0;
}