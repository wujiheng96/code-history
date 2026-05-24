#include <iostream>
using namespace std;

//大数输入函数
void Scanfs(int a[],int b[],int* len_a,int *len_b)
{
    char c;
    int temp[5005];
    while ((c=getchar())!='\n'){
        temp[*len_a]=c-'0';
        (*len_a)++;
    }
    int p=*len_a;
    for (int i=0;i<*len_a;i++){
        a[i]=temp[p-1];
        p--;
    }
    while ((c=getchar())!='\n'){
        temp[*len_b]=c-'0';
        (*len_b)++;
    }
    p=*len_b;
    for (int i=0;i<*len_b;i++){
        b[i]=temp[p-1];
        p--;
    }
}

//大数相加函数，返回最终字符串长度
int add(int a[],int b[],int len_a,int len_b)
{
    int len=len_a>len_b?len_a:len_b;
    int carry=0;
    for (int i=0;i<len;i++){
        int sum=carry;
        if(len_a>i){
            sum+=a[i];
        }
        if(len_b>i){
            sum+=b[i];
        }
        a[i]=sum%10;
        carry=sum/10;
    }
    if(carry!=0){
        a[len]=carry;
        len++;
    }
    return len;
}

//大数输出函数
void Printf(int a[],int len)
{
    int p=0,q=0;
    for (int i=len-1;i>=0;i--){
        if(a[i]!=0){
            p=1;//去除前导0
        }
        if(p==1){
            cout<<a[i];
            q=1;
        }
    }
    if(q!=0){
        cout<<endl;//避免空行
    }
    if(p==0&&q==0){
        cout<<"0"<<endl;
    }
}

//主函数
int main(){
    int N;
    cin>>N;
    getchar();
    for (int i=0;i<N;i++){
        int a[5005],b[5005];
        int len_a=0,len_b=0;
        Scanfs(a,b,&len_a,&len_b);
        int len=add(a,b,len_a,len_b);
        Printf(a,len);
    }
    return 0;
}