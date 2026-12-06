#include <iostream>
using namespace std;
int main(){
    int count_[10]={2,0,3,3,1,3,3,1,3,3};
    int count__[10]={4,2,2,2,3,2,3,2,4,3};
    int n;
    cin>>n;
    for (int i=0;i<n;i++){
        int k;
        cin>>k;
        cout<<count_[k]<<" "<<count__[k]<<endl;
    }
    return 0;
}