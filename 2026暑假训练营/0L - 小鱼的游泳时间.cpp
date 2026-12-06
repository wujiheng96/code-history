#include <iostream>
using namespace std;
int main(){
    int hour,min;
    cin>>hour>>min;
    int time1=60*hour+min;
    cin>>hour>>min;
    int time2=60*hour+min;
    int time=time2-time1;
    cout<<time/60<<' '<<time%60;
    return 0;
}