#include <iostream>
#include <vector>
using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    vector < vector <vector<int>> > arr(a,vector<vector<int>> (b,vector <int> (c,1)));
    int N;
    cin>>N;
    for (int i=0;i<N;i++){
        int x1,y1,z1,x2,y2,z2;
        cin>>x1>>y1>>z1>>x2>>y2>>z2;
        for (int i=x1;i<=x2;i++){
            for (int j=y1;j<=y2;j++){
                for (int k=z1;k<=z2;k++){
                    arr[i-1][j-1][k-1]=0;
                }
            }
        }
    }
    int count=0;
    for (int i=0;i<a;i++){
        for (int j=0;j<b;j++){
            for (int k=0;k<c;k++){
                if(arr[i][j][k]==1){
                    count++;
                }
            }
        }
    }
    cout<<count<<'\n';
    return 0;
}