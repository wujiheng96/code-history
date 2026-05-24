#include <iostream>
#include <cstring>
char s[105];
using namespace std;

int kong (char* s)
{
    for (int i=0;i<105;i++){
        if(s[i]!='\0'){
            return 0;
        }
    }
    return 1;
}

int main(){
    cin>>s;
    while (!kong(s)){
        int flag=0;
        for (int i=0;i<105;i++){
            if(s[i]=='('){
                flag=i;
            }
            if(s[i]==')'){
                for (int p=flag+1;p<i;p++){
                    if(s[p]!='\0'){
                        cout<<s[p];
                    }
                }
                cout<<'\n';
                for (int p=flag;p<=i;p++){
                    s[p]='\0';
                }
                break;
            }
        }
    }
    return 0;
}