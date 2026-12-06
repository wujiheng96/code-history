#include <iostream>
using namespace std;
int main()
{
    int a[6];
    for (int i = 0; i < 6; i++)
    {
        a[i]=getchar();
    }
    int month=10*(a[4]-'0')+a[5]-'0';
    if(month>=3&&month<=5){
        cout<<"spring"<<endl;
    }
    else if(month>=6&&month<=8){
        cout<<"summer"<<endl;
    }
    else if(month>=9&&month<=11){
        cout<<"autumn"<<endl;
    }
    else {
    cout<<"winter"<<endl;
    }
    return 0;
}