#include <iostream>
#include <limits>
#include <string>
using namespace std;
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
//做一个判断，输入的日期是否合法
int isValid (int year,int month,int day){
	int t=0,dayt=0,montht=0,yeart=0;
	for (int i=1;i<=31;i++){//判断日是否在1到31
		if (day!=i)
			t=0;
		else 
		{
			dayt=1;break;
		}
	}
	for (int i=1;i<=12;i++){//判断月是否在1到12
		if (month!=i)
			t=0;
		else 
		{
			montht=1;break;
		}
	}
    for (int i=1;i<=9999;i++){//判断年是否在1到9999
		if (year!=i)
			t=0;
		else 
		{
			yeart=1;break;
		}
	}
	int monthNormal[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
	if (isLeapYear(year)==1)
		monthNormal[2]=29;
	if (day>monthNormal[month])//月和日是否冲突 
		dayt=0;
	t=(dayt&&montht&&yeart);
	return t;
}
int main(){
	cout<<"欢迎使用小编程手做的中国航空航天大事件查询程序"<<"\n";
	cout<<"我可以根据你输入的日期输出其所在月的月历，并输出该天所对应的航空航天大事件"<<"\n";
	cout<<"下边是目前数据库所储存的航空航天大事件的时间，您可以查询"<<"\n";
	cout<<"1960年2月19日"<<"\n"<<"1960年11月5日"<<"\n"<<"1970年4月24日"<<"\n"<<"1975年11月26日"<<"\n"<<"2003年10月15日"<<"\n"<<"2007年10月24日"<<"\n"<<"2008年9月25日"<<"\n"<<"2019年1月3日"<<"\n"<<"2020年7月23日"<<"\n"<<"2021年4月29日"<<"\n"<<"2024年6月25日"<<"\n"<<"2024年9月11日"<<"\n"<<"2025年4月24日"<<"\n"<<"2025年10月17日"<<"\n";
	cout<<"year属于1到9999，输入格式‘2025 5 5’\n";
	int year,month,day,s,t,m;//s表示当天是星期几，t表示是否为闰年，m表示对应月份有多少天
	string ch;
	ch="yes";
	t=0;
		while(ch=="yes"){
		cout<<"Please input date:";
			cin>>year>>month>>day;
			if (!cin){
            cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout<<"输入不合法，请重新输入\n";
				continue;
			}
    if (isValid(year,month,day)==0)
	{cout<<"输入不合法，请重新输入\n";
		continue;}
	cout<<"\n"<<"             "<<year<<"年"<<month<<"月"<<"\n";
	cout<<"日    一    二    三    四    五    六"<<"\n";
	if (isLeapYear(year))
		t=1;//是否为闰年
	s=(7+13*(month+1)/5+year+year/4-year/100+year/400)%7;//计算这一天是星期几
	int daysInMonth[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
	if (month==2&&t==1)
    daysInMonth[2]++;
	//凑格式，根据星期使输出日期从对应的星期开始，并且上下对齐
	if (s==1)
		cout<<"      ";
	else if (s==2)
		cout<<"            ";
	else if (s==3)
		cout<<"                  ";
	else if (s==4)
		cout<<"                        ";
	else if (s==5)
		cout<<"                              ";
	else if (s==6)
		cout<<"                                    ";
	//凑输出结构，保证日历上下对齐，美观	
	for(int i=1;i<=daysInMonth[month];i++){
			if (i<=9)
				cout<<i<<"     ";
			else
			cout<<i<<"    ";
			 s++;
			s%=7;
			if (s==0)
				cout<<"\n";
		}
		cout<<"\n";
		if (year==1960&&month==2&&day==19)
			cout<<"1960年2月19日，我国自行设计制造的“T-7M”试验型液体探空火箭在上海市首次发射成功。";
		else if (year==1960&&month==11&&day==5)
			cout<<"1960年11月5日，我国仿制苏联“P-2”导弹的第一枚导弹“1059”（后称东风一号）在酒泉进行飞行试验，获得圆满成功。";
		else if(year==1970&&month==4&&day==24)
			cout<<"1970年4月24日，长征一号运载火箭成功将我国第一颗人造卫星东方红一号准确送入预定轨道，我国成为世界上第五个能独立研制和发射人造卫星的国家。";
		else if (year==1975&&month==11&&day==26)
			cout<<"1975年11月26日，我国成功发射第一颗返回式遥感卫星“尖兵一号”，并于11月29日回收成功，我国成为世界上第三个掌握卫星回收技术的国家。";
		else if (year==2003&&month==10&&day==15)
			cout<<"2003年10月15日，航天员杨利伟搭乘神舟五号飞船升空，我国首次载人航天飞行取得成功。";
		else if (year==2007&&month==10&&day==24)
			cout<<"?2007年10月24日，探月工程嫦娥一号发射成功，实现首次绕月飞行。";
		else if (year==2008&&month==9&&day==25)
			cout<<"2008年9月25日，神舟七号载人飞船发射升空，航天员翟志刚完成出舱活动，我国成为世界上第三个掌握出舱技术的国家。";
		else if (year==2019&&month==1&&day==3)
			cout<<"2019年1月3日，嫦娥四号探测器成功在月球背面软着陆，这是人类探测器首次造访月球背面。";
		else if (year==2020&&month==7&&day==23)
			cout<<"2020年7月23日，天问一号发射成功，我国首次火星探测任务开启。";
		else if (year==2021&&month==4&&day==29)
			cout<<"2021年4月29日，天和核心舱成功发射入轨，中国空间站建设拉开序幕。";
		else if (year==2024&&month==6&&day==25)
			cout<<"2024年6月25日，嫦娥六号完成历时53天的太空之旅，带回人类第一份月背样品。";
		else if (year==2024&&month==9&&day==11)
			cout<<"2024年9月11日，朱雀三号VTVL-1可重复使用垂直起降回收试验箭完成10公里级垂直起降返回飞行试验，我国商业航天在可重复使用运载火箭技术上取得突破。";
		else if (year==2025&&month==4&&day==24)
			cout<<"2025年4月24日，神舟二十号载人飞船发射取得圆满成功。";
		else if (year==2025&&month==10&&day==17)
		cout<<"2025年10月17日，我国在太原卫星发射中心使用长征六号改运载火箭，成功将千帆极轨18组卫星发射升空。";
		else
			cout<<"这天没有什么大事件呢！";
	cout<<"\n";
	cout<<"你是否想要继续查询呢？（输入‘yes’or‘no’）"<<"\n";
		cin>>ch;
		if (ch=="yes")
			continue;
		while (ch!="yes"&&ch!="no"){
		cout<<"输入不合规，请重新输入！\n"<<"你是否想要继续查询呢？（输入‘yes’or‘no’）"<<"\n";
		cin>>ch;
		}
		}
		cout<<"聪明的我又猜到，你想知道两天日期相差多少天，请输入:"<<"\n";
		string sh;
		sh="yes";
	int x1,x2,x3,y1,y2,y3;
	while(sh=="yes"){
	cout<<"请输入第一个日期：";
	cin>>x1>>x2>>x3;
	if (!cin){
            cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout<<"输入不合法，请重新输入\n";
				continue;
			}
	cout<<"请输入第二个日期：";
	cin>>y1>>y2>>y3;
	if (!cin){
            cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout<<"输入不合法，请重新输入\n";
				continue;
			}
    if (isValid(x1,x2,x3)==0||isValid(y1,y2,y3)==0)
	{cout<<"输入不合法，请重新输入\n";
		continue;}
	long long diff=getDaysDifference(x1, x2, x3, y1, y2, y3);
	cout<<diff<<"\n";
	cout<<"你是否想要继续查询呢？（输入‘yes’or‘no’）"<<"\n";
	cin>>sh;
	while (sh!="yes"&&sh!="no"){
		cout<<"输入不合规，请重新输入！\n"<<"你是否想要继续查询呢？（输入‘yes’or‘no’）"<<"\n";
		cin>>sh;
		continue;
		}
		}
	cout<<"这就是目前的全部功能了，感谢使用！\n";
	system("pause");
	return 0;
}