#include <iostream>
#include <string.h>
using namespace std;
void check_(int* count,char npc[],char** arr){
        for (int i=0;i<*count;i++){
            if(strcmp(npc,arr[i])==0){
                return ;
            }
        }
        strcpy(arr[*count],npc);
        (*count)++;
    
}
int main(){
    int count=0;
    int n;
    cin>>n;
    char** arr=(char**)malloc(n*sizeof(char*));
    for (int i=0;i<n;i++){
        arr[i]=(char*)malloc(1001 * sizeof(char));
    }
    char npc[1001];
    for (int i=0;i<n;i++){
        scanf("%s",npc);
        check_(&count,npc,arr);
    }
    cout<<count<<endl;
    for (int i=0;i<n;i++){
        free(arr[i]);
    }
    free(arr);
    return 0;
}