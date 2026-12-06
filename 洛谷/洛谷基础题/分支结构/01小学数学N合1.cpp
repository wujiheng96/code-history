#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int N;
    cin>>N;
    if(N==1)
    {
        cout<<"I love Luogu!"<<'\n';
    }
    else if(N==2)
    {
        cout<<"6 4"<<'\n';
    }
    else if(N==3)
    {
        cout<<'3'<<'\n';
        cout<<"12"<<'\n';
        cout<<'2'<<'\n';
    }
    else if(N==4)
    {
        cout<<"166.667";
    }
    else if(N==5)
    {
        cout<<"15"<<'\n';
    }
    else if(N==6)
    {
        cout<<sqrt(6*6+9*9)<<endl;
    }
    else if(N==7)
    {
        cout<<"110"<<endl<<"90"<<endl<<'0';
    }
    else if(N==8)
    {
        cout<<2*3.141593*5<<endl;
        cout<<3.141593*5*5<<endl;
        cout<<4.0/3*3.141593*5*5*5<<endl;
    }
    else if(N==9)
    {
        cout<<"22"<<endl;
    }
    else if(N==10)
    {
        cout<<"9"<<'\n';
    }
    else if(N==11)
    {
        cout<<100/3.0;
    }
    else if(N==12)
    {
        cout<<13<<endl;
        cout<<"R";
    }
    else if(N==13)
    {
        double V=4/3.0*3.141593*(1000+64);
        cout<<floor(cbrt(V));
    }
    else if(N==14)
    {
        cout<<50<<endl;
    }
    return 0;
}