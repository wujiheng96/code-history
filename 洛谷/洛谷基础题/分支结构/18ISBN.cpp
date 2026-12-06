#include <iostream>
#include <string>
using namespace std;
int main(){
    string s;
    cin>>s;
    int i=1,j=0;
    int sum=0;
    while (i<10){
        if(s[j]!='-'){
            sum+=(s[j]-'0')*i;
            i++;
        }
        j++;
    }
    sum%=11;
    if(sum==10&&s[12]=='X'){
        cout<<"Right"<<endl;
        return 0;
    }
    if(sum==10&&s[12]!='X'){
        s[12]='X';
    }
    if(sum!=10){
        if(sum==s[12]-'0'){
            cout<<"Right"<<endl;
            return 0;
        }
        else {
            s[12]=sum+'0';
        }
    }
    cout<<s<<endl;
    return 0;
}