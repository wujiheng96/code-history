#include <iostream>
#include <limits.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int min=INT_MAX,max=INT_MIN;
    for (int i=0;i<n;i++){
        int p;
        cin>>p;
        if(p>max){
            max=p;
        }
        if(p<min){
            min=p;
        }
    }
    cout<<max-min<<endl;
    return 0;
}