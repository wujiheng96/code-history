#include <stdio.h>
#include <stdlib.h>
int main(){
    char a[14];
    scanf("%s",a);
    unsigned int n=0;
    for (int i=0,j=1;i<11;i++){
        if(a[i]>='0'&&a[i]<='9')
        {
            n+=(a[i]-'0')*j;
            j++;
        }
    }
    n%=11;
    if(n==a[12]-'0'&&n!=10||n==10&&a[12]=='X')
    {
        printf("Right\n");
    }
    else{
        if(n==10){
            a[12]='X';
        }
        else {
            a[12]=n+'0';
        }
    for (int i=0;i<13;i++){
        printf("%c",a[i]);
    }
}
    return 0;
}