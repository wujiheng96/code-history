#include <cstdio>
#include <iostream>
using namespace std;
char s[500000];
int main(){
    int T;
    cin>>T;
    while (T--){
        int flag=0;
        //flag=0，前数为00
        //flag=1，前数为01
        //flag=2，前数为10
        //flag=3，前数为11
        int n;
        cin>>n;
        getchar();
        for (int i=0;i<n;i++){
            int p;
            p=getchar()-'0';
            if(p==0){
                if(flag==0){
                    flag=0;
                }
                else if(flag==1){
                    fgets(s,sizeof(s),stdin);
                    break;
                }
                else if(flag==2){
                    flag=0;
                }
                else if(flag==3){
                    flag=2;
                }
            }
            else {
                if(flag==0){
                    flag=1;
                }
                else if(flag==1){
                    flag=3;
                }
                else if(flag==2){
                    flag=1;
                }
                else {
                    flag=3;
                }
            }
        }
        if(flag==1){
            cout<<"NO"<<endl;
        }
        else {
            cout<<"YES"<<endl;
        }
    }
    return 0;
}