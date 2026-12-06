#include <iostream>
using namespace std;
int months[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};
int main(){
    int year,month;
    cin>>year>>month;
    if(month==2&&(year%4==0&&year%100!=0||year%400==0)){
        months[2]=29;
    }
    cout<<months[month]<<'\n';
    return 0;
}