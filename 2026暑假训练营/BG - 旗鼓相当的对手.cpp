#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main(){
    int N;
    cin>>N;
    vector <vector <int> > arr(N,vector <int> (4));
    for (int i=0;i<N;i++){
        cin>>arr[i][0]>>arr[i][1]>>arr[i][2];
        arr[i][3]=arr[i][0]+arr[i][1]+arr[i][2];
    }
    int count=0;
    for (int i=0;i<N;i++){
        for (int j=i+1;j<N;j++){
            if(abs(arr[i][0]-arr[j][0])<=5){
                if(abs(arr[i][1]-arr[j][1])<=5){
                    if(abs(arr[i][2]-arr[j][2])<=5){
                        if(abs(arr[i][3]-arr[j][3])<=10){
                            count++;
                        }
                    }
                }
            }
        }
    }
    cout<<count<<'\n';
    return 0;
}