#include <iostream>
using namespace std;
int magic(int n){
    return n%2?(n*3+1):n/2;
}
int main(){
    int n,count=0;
    cin>>n;
    while (n!=1){
        n=magic(n);
        count++;
    }
    cout<<count<<endl;
    return 0;
}