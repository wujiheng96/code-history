#include <iostream>
using namespace std;
void huiwen(int n)
{
    int j=0,i=n;
    while (n>0){
        j=10*j+n%10;
        n/=10;
    }
    if(j==i)
    cout<<i<<" ";
}
int main(){
    int n;
    cin>>n;
    for (int i=11;i<=n;i++){
        huiwen(i);
    }
    return 0;
}