#include <iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    for (int i=2;;i++){
        if(N%i==0){
            cout<<N/i<<'\n';
            break;
        }
    }
    return 0;
}