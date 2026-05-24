#include <iostream>
using namespace std;

int F(int n)
{
    if(n==1){
        return 0;
    }
    if(n==2||n==3){
        return 1;
    }
    else {
        return F(n-3)+2*F(n-2)+F(n-1);
    }
}

int main(){
    int n;
    cin>>n;
    cout<<F(n)<<endl;
    return 0;
}