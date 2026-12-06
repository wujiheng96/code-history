#include <iomanip>
#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int N;
    cin>>N;
    int p=1;
    while (N){
        for (int i=0;i<N;i++){
            cout<<setfill('0')<<setw(2)<<p;
            p++;
        }
        cout<<'\n';
        N--;
    }
    return 0;
}