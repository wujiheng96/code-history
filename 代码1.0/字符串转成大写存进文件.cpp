#include <stdio.h>
#include <stdlib.h>
void exchange(char* c)
{
    if(*c>='a'&&*c<='z'){
       *c=*c-'a'+'A';
    }
}
int main(){
    FILE* fp=fopen("1.txt","w");
    if(fp==NULL){
        perror("打开文件失败");
        return 1;
    }
    char c[100],ch;
    int i=0;
    while((ch=getchar())!='0'&&i<99){
        c[i]=ch;
        exchange(&c[i]);
        i++;
    }
    c[i]='0';
    fwrite(c,sizeof(char),i+1,fp);
    fclose(fp);
    return 0;
}