#include <iostream>
using namespace std;
int main(){
    int N;
    while (cin>>N){
        int sum=1;
        while (N--){
            int val;
            cin>>val;
            if(val&1){
                sum*=val;
            }
        }
        cout<<sum<<'\n';
    }
    return 0;
}