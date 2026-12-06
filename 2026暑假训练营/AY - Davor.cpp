#include <iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    N/=52;
    int k=1;
    while (++k){
        double x=(N-(k-1)*21)/7.0;
        if(x==(int)x&&x>=0&&x<=100){
            cout<<x<<'\n'<<k-1<<'\n';
            break;
        }
    }
    return 0;
}