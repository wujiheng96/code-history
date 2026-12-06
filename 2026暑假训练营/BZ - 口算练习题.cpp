#include <iostream>
#include <string>
using namespace std;

int main(){
    int N;
    cin>>N;
    string flag="o";
    while (N--){
        string c;
        int a,b;
        cin>>c;
        if(!(c>="a"&&c<="c")){
            a=stoi(c);
            cin>>b;
            c=flag;
        }
        else {
            flag=c;
            cin>>a>>b;
        }
        if(c=="a"){
            string s=to_string(a)+'+'+to_string(b)+'='+to_string(a+b);
            cout<<s<<'\n';
            cout<<s.length()<<'\n';
        }
        else if(c=="b"){
            string s=to_string(a)+'-'+to_string(b)+'='+to_string(a-b);
            cout<<s<<'\n';
            cout<<s.length()<<'\n';
        }
        else{
            string s=to_string(a)+'*'+to_string(b)+'='+to_string(a*b);
            cout<<s<<'\n';
            cout<<s.length()<<'\n';
        }
    }
}