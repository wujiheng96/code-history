#include <iostream>
using namespace std;

//是否为闰年
int isLeap(int year){
  if((year%4==0&&year%100!=0)||year%400==0){
    return 1;
  }
  return 0;
}
//计算某年某月的天数
int countOfmonth(int year,int month)
{
  int months[12]={31,28,31,30,31,30,31,31,30,31,30,31};
  if(month!=2){
    return months[month-1];
  }
  else {
    if(isLeap(year)){
      return 29;
    }
    else {
      return 28;
    }
  }
}
//辅助函数，计算一个数中某个数字出现的次数
//包含01，02等处理
int numberOfnum(int num,int n){
    int count=0;
    if(n==0&&(num>=1&&num<=9)){
      count++;
    }
    while(num>0){
      if(num%10==n){
        count++;
      }
      num/=10;
    }
  return count;
}

// 计算数字出现次数
int numberOfCalendar(int year, int month, int n) {
  int count = 0;
  int count_year = numberOfnum(year,n);
  int count_month=numberOfnum(month,n);
  int day=countOfmonth(year,month);
  count+=count_year*day;
  count+=count_month*day;
  for (int i=1;i<=day;i++){
    count+=numberOfnum(i,n);
  } 
  return count;
}

// 主函数
int main() {
  int year, month, n;
  while (cin >> year >> month >> n) {
    int count = numberOfCalendar(year, month, n);
    cout << count << endl;
  }
  return 0;
}