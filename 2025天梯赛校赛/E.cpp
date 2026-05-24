#include <iostream>
using namespace std;

int F(int a,int b)
{
    if(b==1||b==a){
        return 1;
    }
    return F(a-1,b-1)+F(a-1,b);
}
int main(){
    int a,b;
    cin>>a>>b;
    cout<<F(a,b)<<endl;
    return 0;
}