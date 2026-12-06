#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int T;
    cin>>T;
    while (T--)
    {
        int n,m,q;
        cin>>n>>m>>q;
        vector <vector <int>> arr(n,vector <int> (m,0));
        for (int i=0;i<m;i++)
        {
            int k;
            cin>>k;
            for (int j=0;j<k;j++)
            {
                int p;
                cin>>p;
                arr[p-1][i]=1;
            }
        }
        for (int i=0;i<q;i++)
        {
            int a,b;
            cin>>a>>b;
            int count=0;
            for (int i=0;i<m;i++)
            {
                if(arr[a-1][i]&&arr[b-1][i])
                {
                    count++;
                }
            }
            cout<<count<<'\n';
        }
    }
    return 0;
}