#include <iostream>
using namespace std;
int main(){
    int n=0;
    while (cin>>n){
        int sum=1;
        n--;
        while (n--){
            sum++;
            sum*=2;
        }
        cout<<sum<<'\n';
    }
    return 0;
}