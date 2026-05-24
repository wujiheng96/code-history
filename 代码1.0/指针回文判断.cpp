#include <iostream>
using namespace std;
int huiwen(char a[],int len)
{
    int o=1;
    for (int i=0,j=len;j>i;i++,j--){
        if (a[i]!=a[j]){
            o=0;
            break;
        }
    }
    return o;
}
int main(){
    char c;
    char a[11];
    int i=0;
    while((c=getchar())!='\n'){
        a[i]=c;
        i++;
    }
    if(huiwen(a,i-1)==1){
        cout<<"yes";
    }
    else
    {
        cout<<"no";
        return 0;
    }
}