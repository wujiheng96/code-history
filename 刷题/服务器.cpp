#include <iostream>
#include <limits.h>
using namespace std;

//计算函数
void calculate(int count)
{
    int min=INT_MAX;
    for (int i=0;i<count-1;i++){
        int a,b;
        cin>>a>>b;
        if(a+b<min){
            min=a+b;
        }
    }
    cout<<min<<endl;
}

//主函数
int main(){
    int T;
    cin>>T;
    for (int i=0;i<T;i++){
        int count;
        cin>>count;
        calculate(count);
    }
    return 0;
}