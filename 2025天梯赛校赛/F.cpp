#include <iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    while (T--){
        int a,b;
        cin>>a>>b;
        int temp=a;
        int count=0;
        while (temp<=b){
            count++;
            temp*=2;
        }
        cout<<count<<endl;
    }
    return 0;
}