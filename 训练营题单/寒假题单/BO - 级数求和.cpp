#include <iostream>
using namespace std;
int main(){
    int k;
    cin>>k;
    double sum=0;
    double p=1;
    int count=0;
    while (sum<=k){
        sum+=1/p;
        count++;
        p++;
    }
    cout<<count<<endl;
    return 0;
}