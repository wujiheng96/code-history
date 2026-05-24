#include <iostream>
using namespace std;
int main(){
    int k;
    cin>>k;
    double sum=0,p=1;
    int count=0;
    while (sum<=k){
        sum+=1/p;
        p++;
        count++;
    }
    cout<<count<<endl;
    return 0;
}