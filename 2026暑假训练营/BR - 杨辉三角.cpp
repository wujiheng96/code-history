#include <iostream>
typedef long long ll;
using namespace std;

ll factor ( int n )
{
    ll p=1;
    for (int i=1;i<=n;i++){
        p*=i;
    }
    return p;
}

int C ( int n , int k )
{
    return factor(n)/(factor(k)*factor(n-k));
}

int main(){
    int N;
    cin>>N;
    for (int i=0;i<N;i++){
        for (int j=0;j<=i;j++){
            cout<<C(i,j)<<' ';
        }
        cout<<'\n';
    }
    return 0;
}