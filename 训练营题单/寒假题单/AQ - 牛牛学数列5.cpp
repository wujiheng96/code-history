#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a=1,b=1;
    for (int i=2;i<n;i++){
        int temp=b;
        b=a+b;
        a=temp;
    }
    cout<<b;
    return 0;
}