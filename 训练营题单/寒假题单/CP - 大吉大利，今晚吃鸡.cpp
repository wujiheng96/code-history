#include <iostream>
using namespace std;

int calculate (int n)
{
    if(n==0){
        return 0;
    }
    else if(n==1)
    {
        return 2;
    }
    else {
        return 3*calculate(n-1)+2;
    }
}

//主函数
int main(){
    int n;
    while (cin>>n){
        cout<<calculate(n)<<endl;
    }
    return 0;
}