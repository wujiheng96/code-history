#include <iostream>
using namespace std;
void add(int a[],int n){
    while(n>0){
        a[n%10]++;
        n/=10;
    }
}
int main(){
    int m,n;
    cin>>m>>n;
    int a[10]={0,0,0,0,0,0,0,0,0,0};
    for (int i=m;i<=n;i++){
        add(a,i);
    }
    for (int i=0;i<10;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}