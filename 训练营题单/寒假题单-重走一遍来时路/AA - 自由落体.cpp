#include <iostream>
#include <cmath>
using namespace std;
int main(){
    double H,S1,V,L,K;
    int n;
    cin>>H>>S1>>V>>L>>K>>n;
    double t1=sqrt((H-K)/5);
    double t2=sqrt(H/5);
    double cha1=V*t1,cha2=V*t2;
    int count=0;
    for(int i=0;i<n;i++){
        if(i>=S1-cha2-0.00001&&i<=S1-cha1+L+0.00001){
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
}