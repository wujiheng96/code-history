#include <iostream>
using namespace std;
int main(){
    int k;
    cin>>k;
    double S=0,sum=0;
    while (k>=S){
        sum++;
        S+=1.0/sum;
    }
    cout<<sum<<'\n';
    return 0;
}