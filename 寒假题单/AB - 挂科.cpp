#include <iostream>
using namespace std;
int main(){
    int n,x,y;
    cin>>n>>x>>y;
    cout<<(x<y?x:y)<<" ";
    if(n>x+y){
        cout<<0;
    }
    else {
    cout<<x+y-n;
    }
    return 0;
}