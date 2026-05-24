#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    n/=52;
    int x=0,k=0;//7*x+21*k==n
    int a=0,b=0;
    for (int i=0;i<=100;i++){
        if((n-7*i)%21==0&&i>a&&(n-7*i)/21>0){
            a=i;
            b=(n-7*i)/21;
        }
    }
    cout<<a<<endl<<b;
    return 0;
}