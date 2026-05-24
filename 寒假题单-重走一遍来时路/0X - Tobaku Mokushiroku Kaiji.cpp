#include <iostream>
using namespace std;
int main(){
    int a,b,c,d,e,f;
    cin>>a>>b>>c>>d>>e>>f;
    int sum=0;
    sum+=min(a,e);
    sum+=min(b,f);
    sum+=min(c,d);
    cout<<sum<<endl;
    return 0;
}