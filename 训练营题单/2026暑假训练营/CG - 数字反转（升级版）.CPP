#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    string s;
    cin>>s;
    //小数
    if(s.find('.')!=string::npos){
        int pos=s.find('.');
        string s1=s.substr(0,pos);
        string s2=s.substr(pos+1,s.length()-pos-1);
        reverse(s1.begin(),s1.end());
        reverse(s2.begin(),s2.end());
        while (s1[0]=='0'){
            s1.erase(0,1);
        }
        while (s2[0]=='0'){
            s2.erase(0,1);
        }
        while (s2[s2.size()-1]=='0'){
            s2.erase(s2.size()-1,1);
        }
        if(s1==""){
            s1="0";
        }
        if(s2==""){
            s2="0";
        }
        s=s1+'.'+s2;
        cout<<s<<'\n';
    }
    //分数
    else if (s.find('/')!=string::npos){
        int pos=s.find('/');
        string s1=s.substr(0,pos);
        string s2=s.substr(pos+1,s.length()-pos-1);
        reverse(s1.begin(),s1.end());
        reverse(s2.begin(),s2.end());
        while (s1[0]=='0'){
            s1.erase(0,1);
        }
        while (s2[0]=='0'){
            s2.erase(0,1);
        }
        if(s1==""){
            s1="0";
        }
        if(s2==""){
            s2="0";
        }
        s=s1+'/'+s2;
        cout<<s<<'\n';
    }
    else if(s.find('%')!=string::npos){
        s.erase(s.size()-1);
        reverse(s.begin(), s.end());
        while (s[0]=='0'){
            s.erase(0,1);
        }
        if(s==""){
            s="0";
        }
        s=s+"%";
        cout<<s;
    }
    else {
        reverse(s.begin(), s.end());
        while (s[0]=='0'){
            s.erase(0,1);
        }
        if(s==""){
            s="0";
        }
        cout<<s;
    }
    return 0;
}