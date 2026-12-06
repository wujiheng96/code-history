#include <iostream>
using namespace std;
int main(){
    int a[10];
    for (int i=0;i<10;i++)
    {
       a[i]=getchar()-'0';
    }
    int month=a[5]*10+a[6];
    int day=a[8]*10+a[9];
    if(month<10||month==10&&day<29){
        cout<<"No. It's not too late."<<endl;
    }
    else {
    cout<<"QAQ"<<endl;
    }
    return 0;
}