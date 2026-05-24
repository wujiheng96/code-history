#include <stdio.h>
#include <stdlib.h>
typedef struct date
{
    int year;
    int month;
    int day;
}date;
typedef struct document
{
    char name[10];
    char type[10];
    date start;
    date end;
}document;
int isLeapYear(int year){
	return (year%4==0&&year%100!=0)||(year%400==0);
                        }//做一个判断，是否为闰年

long long dateToTotalDays(int year,int month,int day)//制作函数，计算从1年1月1日之间有多少天
{
	int daysInMonth[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
	long long total=0;
	for (int y=1;y<year;y++){
		total+=365;
		if(isLeapYear(y))
			total++;
	}
	for (int m=1;m<month;m++){
		total+=daysInMonth[m];
		if (m==2&&isLeapYear(year))
			total++;
	}
	total+=day;
	return total;
}
//再做一个减法器，计算相差多少，输出正值
long long getDaysDifference(int x1,int x2,int x3,int y1,int y2,int y3){
	long long total1=dateToTotalDays(x1, x2, x3);
    long long total2=dateToTotalDays(y1, y2, y3);
	return (abs(total1-total2));//绝对值保证输出为正
}
bool Is100day(date* start,date* end)
{
    if(getDaysDifference(start->year, start->month,start->day, end->year, end->month, end->day)>=100){
        return true;
    }
    return false;
}
void Printdocument(document* docu)
{
    printf("%s %s %d %d %d %d %d %d\n",docu->name,docu->type,docu->start.year,docu->start.month,docu->start.day,docu->end.year,docu->end.month,docu->end.day);
}
int main(){
    int n;
    scanf("%d",&n);
    document* docu=(document*)malloc(sizeof(document)*n);
    int count=0;
    for (int i=0;i<n;i++){
        scanf("%s %s %d %d %d %d %d %d",
docu[i].name,docu[i].type,&docu[i].start.year,&docu[i].start.month,&docu[i].start.day,&docu[i].end.year,&docu[i].end.month,&docu[i].end.day);
            if(Is100day(&docu[i].start,&docu[i].end))
            {
                count++;
                Printdocument (&docu[i]);
            }
    }
    if(count==0){
        printf("Not Found\n");
        Printdocument(&docu[0]);
    }
    return 0;
}