#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    int sum=a*10+b;
    cout<<floor(sum*1.0/19)<<'\n';
    return 0;
}