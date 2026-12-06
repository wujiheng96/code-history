#include <iostream>
using namespace std;

int main(){
    double a,b,c;
    cin>>a>>b>>c;
    int count=0;
    int p=-1;
    while (++p*a<=c){
        double k=(c-p*a)/b;
        if(k==(int)k){
            count++;
        }
    }
    cout<<count<<'\n';
    return 0;
}