#include <iostream>
using namespace std;
int main(){
    int n,p1,p2;
    cin>>n>>p1>>p2;
    int max=min(p1,p2);
    int min;
    if(n>p1+p2){
        min=0;
    }
    else {
        min=p1+p2-n;
    }
    cout<<max<<" "<<min<<endl;
    return 0;
}