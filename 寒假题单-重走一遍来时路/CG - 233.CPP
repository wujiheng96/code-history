#include <iostream>
using namespace std;

//字符串转数组反转函数
int reserved(char* a,int arr[])
{
    int count=0;
    for (int i=0;a[i]!='\0';i++){
        count++;
    }
    int temp=count;
    for (int i=0;i<count;i++){
        arr[temp-1]=a[i]-'0';
        temp--;
    }
    return count;
}

//问题解决函数
void solve(int a[],int b[],int len_a,int len_b)
{
    int arr[105]={0};
    int len_max=len_a>len_b?len_a:len_b;
    for (int i=0;i<len_a;i++){
        for (int j=0;j<len_b;j++){
            arr[i+j]+=a[i]*b[j];
        }
    }
    for (int i=0;i<len_a+len_b;i++){
        arr[i+1]+=arr[i]/10;
        arr[i]%=10;
    }
    
    for (int i=len_a+len_b-2;i>=0;i--){
        cout<<arr[i];
    }
    cout<<endl;
}

//主函数
int main(){
    int T;
    cin>>T;
    char a[55],b[55];
    while (T--){
        cin>>a>>b;
        int a1[55],b1[55];
        int len_a=reserved(a,a1);
        int len_b=reserved(b,b1);
        solve(a1,b1,len_a,len_b);
    }
    return 0;
}