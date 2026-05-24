#include <iostream>
using namespace std;
int main(){
    int pre=0;
    int flag=0;
    for (int i=1;i<13;i++){
        int p;
        cin>>p;
        flag+=300;
        flag-=p;
        if(flag<0){
            cout<<-i<<endl;
            return 0;
        }
        while (flag>=100){
            pre+=100;
            flag-=100;
        }
    }
    cout<<(pre)*1.2+flag<<endl;
    return 0;
}