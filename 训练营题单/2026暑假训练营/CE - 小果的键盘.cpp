#include <iostream>
#include <string>
using namespace std;

int count_VK(string s)
{
    int count=0;
    for (int i=0;i<s.size()-1;i++){
        if(s[i]=='V'&&s[i+1]=='K'){
            count++;
        }
    }
    return count;
}

int main(){
    int N;
    string s;
    cin>>N>>s;
    int count=count_VK(s);
    for (int i=0;i<s.size()-1;i++){
        if(s[i]=='V'&&s[i+1]=='V'){
            string temp=s;
            temp[i+1]='K';
            int p=count_VK(temp);
            if(p>count){
                count=p;
            }
        }
        else if(s[i]=='K'&&s[i+1]=='K'){
            string temp=s;
            temp[i]='V';
            int p=count_VK(temp);
            if(p>count){
                count=p;
            }
        }
    }
    cout<<count<<'\n';
    return 0;
}