#include <iostream>
using namespace std;
int main(){
    int a,b,count=0,max=0,max_idx;
    for (int i=0;i<7;i++)
    {
        cin>>a>>b;
        if(a+b>8)
        {
            count++;
            if(a+b>max)
            {
                max=a+b;
                max_idx=i+1;
            }
        }
    }
    if(count==0)
    {
        cout<<0<<endl;
    }
    else {
    cout<<max_idx<<endl;
    }
    return 0;
}