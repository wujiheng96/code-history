#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
    int n;
    scanf("%d",&n);
    char **arr=(char**)malloc(sizeof(char*)*n);
    for (int i=0;i<n;i++){
        arr[i]=(char*)malloc(1005*sizeof(char));
    }
    int count=0;
    for (int i=0;i<n;i++){
        char c[1005];
        scanf("%s",c);
        int flag=0;
        for (int j=0;j<count;j++){
            if(strcmp(c,arr[j])==0){
                flag=1;
                break;
            }
        }
        if(flag==0){
            strcpy(arr[count],c);
            count++;
        }
    }
    printf("%d",count);
    for (int i=0;i<n;i++){
        free(arr[i]);
    }
    free(arr);
    return 0;
}