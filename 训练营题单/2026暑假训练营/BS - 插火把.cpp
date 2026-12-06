#include <iostream>
#include <vector>
using namespace std;

int main(){
    int N;
    cin>>N;
    vector <vector <int>> arr(N+4,vector <int> (N+4,0));
    int a,b;
    cin>>a>>b;
    for (int i=0;i<a;i++){
        int x,y;
        cin>>x>>y;
        x++;
        y++;
        for (int i=x-1;i<=x+1;i++){
            for (int j=y-1;j<=y+1;j++){
                arr[i][j]=1;
            }
        }
        arr[x-2][y]=1;arr[x+2][y]=1;arr[x][y-2]=1;arr[x][y+2]=1;
    }
    for (int i=0;i<b;i++){
        int x,y;
        cin>>x>>y;
        x++;
        y++;
        for (int i=x-2;i<=x+2;i++){
            for (int j=y-2;j<=y+2;j++){
                arr[i][j]=1;
            }
        }
    }
    int count=0;
    for (int i=2;i<=N+1;i++){
        for (int j=2;j<=N+1;j++){
            if(arr[i][j]==0){
                count++;
            }
        }
    }
    cout<<count<<'\n';
    return 0;
}