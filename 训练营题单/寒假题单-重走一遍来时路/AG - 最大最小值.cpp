#include <iostream>
using namespace std;
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    int min_=min(a,b);
    min_=min(min_,c);
    int max_=max(a,b);
    max_=max(max_,c);
    cout<<"The maximum number is : "<<max_<<endl;
    cout<<"The minimum number is : "<<min_<<endl;
    return 0;
}