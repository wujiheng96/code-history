#include <iostream>
#include <string>
using namespace std;

int isprime(int year)
{
    if((year%4==0&&year%100!=0)||year%400==0){
        return 1;
    }
    return 0;
}

//字符数字0~9转换成数字0~8
int wordToNumber(char s)
{
    return s-'0';
}

//获得年月日信息
int GetYear(string s)
{
    int year=0;
    for (int i=0;i<4;i++){
        year=wordToNumber(s[i])+10*year;
    }
    return year;
}

int GetMonth(string s)
{
    int month=0;
    month=10*wordToNumber(s[5])+wordToNumber(s[6]);
    return month;
}

int GetDay(string s)
{
    int day=0;
    day=10*wordToNumber(s[8])+wordToNumber(s[9]);
    return day;
}

int monthbefore(int year,int month)
{
    int months[13]={31,31,29,31,30,31,30,31,31,30,31,30,31};
    if(month!=3){
        return months[month-1];
    }
    else {
        if(isprime(year)){
            return 29;
        }
        else {
            return 28;
        }
    }
}
//主函数
int main(){
    string s;
    cin>>s;
    int year=GetYear(s);
    int month=GetMonth(s);
    int day=GetDay(s);
    if(day>2){
        day-=2;
    }
    else if(day==2){
        day=monthbefore(year,month);
        if(month>1){
            month--;
        }
        else{
            month=12;
            year--;
        }
    }
    else {
        day=monthbefore(year,month)-1;
        if(month>1){
            month--;
        }
        else {
            month=12;
            year--;
        }
    }
    cout<<year<<"-";
    if(month<10){
        cout<<"0";
    }
    cout<<month<<'-';
    if(day<10){
        cout<<'0';
    }
    cout<<day<<endl;
    return 0;
}