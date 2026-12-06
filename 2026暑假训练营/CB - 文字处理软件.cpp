#include <iostream>
#include <string>
using namespace std;

int main(){
    int q;
    cin>>q;
    string s;
    cin>>s;
    while (q--){
        int flag;
        cin>>flag;
        if(flag==1){
            string str;
            cin>>str;
            s+=str;
            cout<<s<<'\n';
        }
        else if (flag==2){
            int a,b;
            cin>>a>>b;
            s=s.substr(a,b);
            cout<<s<<'\n';
        }
        else if (flag==3){
            int a;
            string str;
            cin>>a>>str;
            string s1=s.substr(0,a);
            string s2=s.substr(a,s.length()-a);
            s=s1+str+s2;
            cout<<s<<'\n';
        }
        else {
            string str;
            cin>>str;
            int pos = s.find(str,0);
            if(pos==string::npos){
                cout<<"-1"<<'\n';
            }
            else {
                cout<<pos<<'\n';
            }
        }
    }
    return 0;
}