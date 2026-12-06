#include <iostream>
using namespace std;
int main(){
    int k;
    cin>>k;
    int sum=0,day=1,flag=1;
    while (day<=k){
        for (int i=0;i<flag&&day<=k;i++){
            sum+=flag;
            day++;
        }
        flag++;
    }
    cout<<sum<<'\n';
    return 0;
}