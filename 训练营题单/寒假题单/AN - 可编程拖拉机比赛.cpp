#include <iostream>
using namespace std;
int xiangshangquzheng(double n)
{
    if(n!=(int)n)
    return (int)n+1;
     return n;
}
int main()
{
    int a;
    cin>>a;
    double b[3];
    b[0]=a*0.1;
    b[1]=a*0.2;
    b[2]=a*0.3;
    int c[3],d[3];
    for (int i=0;i<3;i++)
    {
        c[i]=xiangshangquzheng(b[i]);
        d[i]=b[i];
    }
    cout<<c[0]-d[0]<<" ";
    cout<<c[0]-d[0]+c[1]-d[1]<<" ";
    cout<<c[0]-d[0]+c[1]-d[1]+c[2]-d[2]<<" ";
    return 0;
}