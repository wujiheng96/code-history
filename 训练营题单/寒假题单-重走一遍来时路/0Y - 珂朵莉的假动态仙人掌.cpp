#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count=0,sum=0;
    for (int i=1;sum<n;i++){
        if(i&1){
            sum+=1;
        }
        else {
            sum+=2;
        }
        count++;
        if(n-sum==5){
            count+=3;
            break;
        }
    }
    cout<<count<<endl;
    return 0;
}