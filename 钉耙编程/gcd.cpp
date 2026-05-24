#include <iostream>
using namespace std;
typedef long long ll;

int gcd(int a,int b){
    return b==0?a:gcd(b,a%b);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin>>T;
    while (T--){
        int N;
        cin>>N;
        ll* arr=(ll*)malloc(sizeof(ll)*N);
        for (int i=0;i<N;i++){
            arr[i]=1;
        }
        int M,Q;
        cin>>M>>Q;
        for (int i=0;i<M;i++){
            int a,b;
            cin>>a>>b;
            int k;
            cin>>k;
            arr[a-1]=arr[a-1]*k/gcd(arr[a-1],k);
            arr[b-1]=arr[b-1]*k/gcd(arr[b-1],k);
        }
        for (int i=0;i<Q;i++){
            int p,q;
            cin>>p>>q;
            cout<<gcd(arr[p-1],arr[q-1])<<endl;
        }
    }
    return 0;
}