#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int a,b,c;
    cin>>a>>b>>c;
    vector <vector <vector <int>>> arr (a,vector <vector<int>>(b,vector <int> (c,1)));
    int T;
    cin>>T;
    while (T--){
        int x,y,z,r,s,t;
        cin>>x>>y>>z>>r>>s>>t;
        for (int i=x-1;i<=r-1;i++)
        {
            for (int j = y-1;j<=s-1; j++)
            {
                for (int k = z-1; k<=t-1; k++)
                {
                    arr[i][j][k] = 0;
                }
            }
        }
    }
    int count = 0;
    for (int i=0;i<a;i++){
        for (int j=0;j<b;j++){
            for (int k = 0;k<c;k++){
                if(arr[i][j][k] == 1){
                    count++;
                }
            }
        }
    }
    cout<<count<<'\n';
    return 0;
}