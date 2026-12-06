#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main(){
    int N;
    cin>>N;
    vector <bool> arr (2000005,false);
    for (int i=0;i<N;i++){
        double a,t;
        cin>>a>>t;
        for (int i=1;i<=t;i++){
            arr[floor(a*i)]=!arr[floor(a*i)];
        }
    }
    for (int i=1;;i++){
        if(arr[i]==true){
            cout<<i<<'\n';
            break;
        }
    }
    return 0;
}