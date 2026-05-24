#include <iostream>
#include <string>
using namespace std;

//主函数
int main(){
    string s;
    while (cin>>s){
        //找到两个'/'所在的位置
        int first=s.find("/",0);
        int second=s.find("/",first+1);
        //分别截取年月日
        string year_string=s.substr(0,first-0);
        string month_string=s.substr(first+1,second-first-1);
        string day_string=s.substr(second+1,s.length()-second-1);
        //转换为int类型
        int year=stoi(year_string);
        int month=stoi(month_string);
        int day=stoi(day_string);
        //计算有多少天
        int months[12]={31,28,31,30,31,30,31,31,30,31,30,31};
        if((year%4==0&&year%100!=0)||year%400==0){
            months[1]=29;
        }
        int sum=0,cnt=0;
        while (cnt<month-1){
            sum+=months[cnt];
            cnt++;
        }
        sum+=day;
        cout<<sum<<'\n';
    }
    return 0;
}