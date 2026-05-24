#include <iostream>
using namespace std;
int main(){
    int a;
    cin>>a;
    int b=abs(a);
    int temp=b/10;
    temp%=10;
    cout<<temp<<endl;
    return 0;
}