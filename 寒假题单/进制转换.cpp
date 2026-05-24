#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void Nchanged(int a,int N)
{
    if(a==0){
        printf("0");
        return;
    }
    char c[50];
    int temp=a;
    int count=0;
    for (int i=0;temp!=0;i++){
        c[i]=temp%N;
        temp/=N;
        switch(c[i]){
            case 10:c[i]='a';break;
            case 11:c[i]='b';break;
            case 12:c[i]='c';break;
            case 13:c[i]='d';break;
            case 14:c[i]='e';break;
            case 15:c[i]='f';break;
            default: c[i] = '0' + c[i];
        }
        count++;
    }\
    for (int i=--count;i!=-1;i--){
            printf("%c",c[i]);
        }
}
int main(){
    int m,n;
    scanf("%d %d",&m,&n);
    Nchanged(m+n,16);
    return 0;
}