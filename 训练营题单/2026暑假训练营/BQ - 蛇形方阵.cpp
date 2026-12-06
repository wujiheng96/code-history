#include <iomanip>
#include <iostream>
#include <vector>
using namespace std;

int main(){
    int N;
    cin>>N;
    vector <vector <int>> arr(N,vector <int> (N,0));
    int a=0,b=0,p=2;
    arr[0][0]=1;
    while (p<=N*N){
        while (b+1<N&&arr[a][b+1]==0){
            b++;
            arr[a][b]=p;
            p++;
        }
        while (a+1<N&&arr[a+1][b]==0){
            a++;
            arr[a][b]=p;
            p++;
        }
        while (b-1>=0&&arr[a][b-1]==0){
            b--;
            arr[a][b]=p;
            p++;
        }
        while (a-1>=0&&arr[a-1][b]==0){
            a--;
            arr[a][b]=p;
            p++;
        }
    }
    for (int i=0;i<N;i++){
        for (int j=0;j<N;j++){
            cout<<setw(3)<<arr[i][j];
        }
        cout<<'\n';
    }
    return 0;
}