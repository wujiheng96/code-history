#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count=0,sum=0;
    for (int i=1;sum<n;i++){
        if(i%2==0){
            sum+=2;
        }
        else {
        sum+=1;
        }
        count++;
        if(n-sum==5){
            count+=3;
            break;
        }
    }
    cout<<count;
    return 0;
}