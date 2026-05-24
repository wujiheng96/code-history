#include <iostream>
using namespace std;
void swap(char* a,char *b)
{
    char temp=*a;
    *a=*b;
    *b=temp;
}
void bubbleSort_ptr(char *arr, int n)
{
    for (int i=0;i<n-1;i++){
        for (int j=0;j<n-i-1;j++){
            if (*(arr+j)<*(arr+j+1)){
                swap(arr+j,arr+j+1);
            }
        }
    }
}
int main(){
    char b[11];
    char c;
    int i=0;
    while((c=getchar())!='\n'){
        b[i]=c;
        i++;
    }
    b[i]='\0';
bubbleSort_ptr(b, i);
i=0;
while(b[i]!='\0'){
        cout<<b[i];
        i++;
    }
return 0;

}