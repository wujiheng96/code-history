#include <iostream>
using namespace std;
int main()
{
    int n,a,b;
    cin>>n>>a>>b;
    int sum=0;
    for (int i=1;i<=n;i++){
        if(i>a&&i>=n-b)
        {
            sum++;
        }
    }
    cout<<sum<<endl;
    return 0;
}