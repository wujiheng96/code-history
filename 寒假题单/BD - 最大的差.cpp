#include <iostream>
using namespace std;
#include <algorithm>
int main(){
    int n;
    cin>>n;
    int *p=(int*)malloc(sizeof(int)*n);
    for (int i=0;i<n;i++){
        cin>>p[i];
    }
    sort(p,p+n);
    cout<<p[n-1]-p[0]<<endl;
    return 0;
}