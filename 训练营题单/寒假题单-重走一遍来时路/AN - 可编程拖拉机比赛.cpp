#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a1=floor(n*0.1);
    int a2=floor(n*0.2);
    int a3=floor(n*0.3);
    int a4=n-a1-a2-a3;
    int b1=ceil(n*0.1);
    int b2=ceil(n*0.2);
    int b3=ceil(n*0.3);
    int b4=n-b1-b2-b3;
    cout<<b1-a1<<" "<<b2-a2+b1-a1<<" "<<b3-a3+(b2-a2+b1-a1)<<endl;
    return 0;
}