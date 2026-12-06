#include <iostream>
using namespace std;

int f( int n )
{
    if(n==1){
        return 1;
    }
    else {
        return f(n-1)*n;
    }
}

int main(){
    int N;
    cin>>N;
    cout<<f(N);
    return 0;
}