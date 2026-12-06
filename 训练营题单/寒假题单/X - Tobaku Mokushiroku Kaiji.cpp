#include <iostream>
using namespace std;
int main(){
    int a[3],b[3];
    for (int i=0;i<3;i++){
        cin>>a[i];
    }
    for (int i=0;i<3;i++){
        cin>>b[i];
    }
    int count=0;
    count+=a[0]<b[1]?a[0]:b[1];
    count+=a[1]<b[2]?a[1]:b[2];
    count+=a[2]<b[0]?a[2]:b[0];
    cout<<count;
    return 0;
}