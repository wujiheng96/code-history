#include <stdio.h>
#include <stdlib.h>
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    int sum=0,flag=0;
    for (int i=a;i<=b;i++){
        printf("%5d",i);
        sum+=i;
        flag++;
        if(flag==5){
            printf("\n");
            flag=0;
        }
    }
    if(flag!=0){
        printf("\n");
    }
    printf("Sum = %d",sum);
    return 0;
}