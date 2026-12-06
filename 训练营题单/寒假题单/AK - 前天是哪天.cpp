#include <stdio.h>
int months[]={0,31,28,31,30,
    31,30,31,31,30,31,30,31};
int main()
{
    int a[11];
    for (int i=0;i<10;i++){
        a[i]=getchar()-'0';
    }
    int year=a[0]*1000+a[1]*100+a[2]*10+a[3];
    int month=a[5]*10+a[6];
    int day=a[8]*10+a[9];
    if(year%4==0&&year%100!=0||year%400==0){
        months[2]=29;
    }
    day-=2;
    if(day<=0)
    {
        month--;
        if(month==0){
            year--;
            month=12;
        }
        if(day==0){
            day=months[month];
        }
        if(day==-1){
            day=(--months[month]);
        }
    }
    printf("%d-%02d-%02d",year,month,day);
    return 0;
}