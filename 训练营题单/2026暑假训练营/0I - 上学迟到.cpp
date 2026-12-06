#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main(){
    int s,v;
    cin>>s>>v;
    int time_min=ceil(1.0*s/v)+10,time=0;
    if(time_min<8*60){
        time=60*8-time_min;
    }
    else {
        time=60*(8+24)-time_min;
    }
    int hour=time/60,min=time%60;
    cout<<setfill('0')<<setw(2)<<hour<<":"<<setw(2)<<min;
    return 0;
}