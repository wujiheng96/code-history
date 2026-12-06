#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    string str,s;
    cin>>str;
    getchar();
    getline(cin,s);
    int s_cnt=s.length(),str_cnt=str.length();
    for (int i=0;i<s_cnt;i++){
        if(s[i]>='A'&&s[i]<'Z'){
            s[i]+=('a'-'A');
        }
    }
    for (int i=0;i<str_cnt;i++){
        if(str[i]>='A'&&str[i]<'Z'){
            str[i]+=('a'-'A');
        }
    }
    vector <int> arr;
    for (int i=0;i<s_cnt;i++){
        if(s[i]==' '){
            arr.push_back(i);
        }
    }
    int arr_size=arr.size();
    vector <string> npc(arr_size+1);
    npc[0]=s.substr(0,arr[0]);
    for (int i=1;i<arr_size+1;i++){
        npc[i]=s.substr(arr[i-1]+1,arr[i]-arr[i-1]-1);
    }
    int count=0,flag=0;
    for (int i=0;i<arr_size+1;i++){
        if(npc[i]==str){
            count++;
            if(count==1){
                for (int j=0;j<i;j++){
                    flag+=npc[j].length();
                }
                flag+=i;
            }
        }
    }
    if(count==0){
        cout<<"-1";
    }
    else{
        cout<<count<<' '<<flag<<'\n';
    }
    return 0;
}

#if 0
#include<bits/stdc++.h>
using namespace std;
string dan,ci,s;
int cur=-1,ans;
int main()
{
    cin>>ci;
    for(int i=0;i<ci.size();++i)ci[i]=tolower(ci[i]);
    getchar();
    getline(cin,s);
    s+=' ';//这行很重要，关系着最后一个单词会不会扫描到
    for(int i=0;i<s.size();++i)s[i]=tolower(s[i]);
    for(int i=0;i<s.size();++i)
    {
        if(s[i]==' '){
            if(dan==ci){
                ans++;
                if(cur==-1)cur=i-ci.size();
            }
            dan="";
        }
        else dan+=s[i];
    }
    if(ans==0)printf("-1");
    else printf("%d %d",ans,cur);
    return 0;
}
#endif

#if 0
#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
int main(){
	string c,s;
	cin>>c;
	getchar();
	getline(cin,s);
	c = ' '+c+' ';
	s = ' '+s+' ';
	for(int i=0;c[i];i++){
		c[i] = toupper(c[i]);
	}
	for(int i=0;s[i];i++){
		s[i] = toupper(s[i]);
	} 
	int pos = s.find(c);
	int t = pos;
	if(pos==-1){
		cout<<-1;
		return 0; 
	}
	int cnt = 0;
	while(pos!=-1){
		cnt++;
		pos = s.find(c,pos+1);
	}
	cout<<cnt<<' '<<t<<endl;
	return 0;
}
#endif