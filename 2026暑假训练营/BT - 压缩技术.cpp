#include <iostream>
#include <vector>
using namespace std;

int main(){
    int N;
    cin>>N;
    vector < int > arr(N*N);
    int count=0,flag=0;
    while (count < N*N ){
        int p;
        cin>>p;
        for (int i=0;i<p;i++){
            arr[count+i]=flag;
        }
        flag=!flag;
        count+=p;
    }
    for (int i=0;i<N;i++){
        for (int j=0;j<N;j++){
            cout<<arr[N*i+j];
        }
        cout<<'\n';
    }
    return 0;
}