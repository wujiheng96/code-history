#include <iostream>
using namespace std;
int number_reverse(int n){
    int temp=0;
    while(n>0){
        temp=10*temp+n%10;
        n/=10;
    }
    return temp;
}
int main(){
    int m,n;
    cin>>m>>n;
    cout<<number_reverse(m)+number_reverse(n);
    return 0;
}