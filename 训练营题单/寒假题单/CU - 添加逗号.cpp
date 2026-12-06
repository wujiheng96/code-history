#include <iostream>
using namespace std;
int main(){
    int arr[10];
    int count=0;
    int p;
    while ((p=getchar())!='\n'){
        arr[count]=p-'0';
        count++;
    }
    int c=count%3;
    if(c==2){
        cout<<arr[0]<<arr[1];
    }
    if(c==1){
        cout<<arr[0];
    }
    int flag=0;
    if(c!=0&&count>3){
        cout<<",";
    }
    for (int i=0+c;i<count;i++){
        cout<<arr[i];
        flag++;
        if(flag==3&&i!=count-1){
            cout<<",";
            flag=0;
        }
        
    }
    return 0;
}