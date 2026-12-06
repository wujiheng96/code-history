#include <iostream>
#include <vector>
using namespace std;

//小数乘法函数
void multiply(vector <int>* arr , int N , int* len)
{
    int carry=0;
    for (int i=0;i<*len;i++)
    {
        (*arr)[i]*=N;
        (*arr)[i]+=carry;
        carry=(*arr)[i]/10;
        (*arr)[i]%=10;
    }
    while (carry!=0){
        (*arr)[*len]=carry%10;
        carry/=10;
        (*len)++;
    }
}

//字符串加法函数
void add( vector<int>* npc , vector<int>* arr , int* len1 , int len2 )
{
    int len=*len1>len2?*len1:len2;
    int carry=0;
    for (int i=0;i<len;i++){
        (*npc)[i]+=(*arr)[i];
        (*npc)[i]+=carry;
        carry=(*npc)[i]/10;
        (*npc)[i]%=10;
    }
    if(carry!=0){
        (*npc)[len]=carry;
        len++;
    }
    *len1=len;
}

//主函数
int main(){
    int N;
    cin>>N;
    vector <int> arr(105,0),npc(105,0);
    arr[0]=1;
    int len1=1,len2=0;
    for (int i=1;i<=N;i++){
        multiply(&arr,i,&len1);
        add(&npc,&arr,&len2,len1);
    }
    for (int i=len2-1;i>=0;i--){
        cout<<npc[i];
    }
    return 0;
}