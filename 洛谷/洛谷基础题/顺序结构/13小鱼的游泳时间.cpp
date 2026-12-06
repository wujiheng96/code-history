#include <iostream>
using namespace std;
int main()
{
    int hour1,hour2,minute1,minute2;
    cin>>hour1>>minute1>>hour2>>minute2;
    int time=60*hour2+minute2-60*hour1-minute1;
    cout<<time/60<<' '<<time%60;
    return 0;
}