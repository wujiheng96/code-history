#include <iostream>
using namespace std;

int han4(int n)
{
    while (n!=0){
        int a=n%10;
        if(a==4){
            return 1;
        }
        n/=10;
    }
    return 0;
}
int main(){
    int n;
    cin>>n;
    for (int i=1;i<=n;i++){
        if(i%4!=0&&(!han4(i))){
            cout<<i<<endl;
        }
    }
}