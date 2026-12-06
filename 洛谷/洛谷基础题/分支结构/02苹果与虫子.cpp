#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double m,t,s;
    cin>>m>>t>>s;
    if(t==0){
        cout<<0;
    }
    else {
        m-=ceil(s/t);
        if(m<0){
            m=0;
        }
        cout<<m;
    }
    return 0;
}