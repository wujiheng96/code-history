#include <iostream>
using namespace std;
#include <string>
int main(){
    string s;
    cin>>s;
    int month=(s[5]-'0')*10+s[6]-'0';
    int day=(s[8]-'0')*10+s[9]-'0';
    if(month<10){
        cout<<"No. It's not too late."<<endl;
    }
    else if(month==10&&day<29){
            cout<<"No. It's not too late."<<endl;
    }
    else{
        cout<<"QAQ"<<endl;
    }
    return 0;
}