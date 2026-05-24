#include <stdio.h>
#include <stdlib.h>
typedef struct sing
{
    char name[20];
    char singer[20];
    int count;
}sing;
void swap(sing* a,sing*b){
    sing temp=*a;
    *a=*b;
    *b=temp;
}
int main(){
    int n;
    scanf("%d",&n);
    sing* song=(sing*)malloc(sizeof(sing)*n);
    for (int i=0;i<n;i++){
        scanf("%s %s %d",song[i].name,song[i].singer,&song[i].count);
    }
    for (int i=0;i<n-1;i++){
        int count=0;
        for (int j=0;j<n-i-1;j++){
            if(song[j].count>song[j+1].count){
                count++;
                swap(&song[j],&song[j+1]);
            }
        }
        if(count==0){
            break;
        }
    }
    for (int i=0;i<n;i++){
        printf("%s %s %d\n",song[i].name,song[i].singer,song[i].count);
    }
    free(song);
    return 0;
}