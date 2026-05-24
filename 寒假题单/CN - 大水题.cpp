#include <iostream>
using namespace std;

int calculate(int num)
{
    int temp=0;
    while(num>0){
        temp+=num%10;
        num/=10;
    }
    return temp;
}
int main(){
    int n;
    cin>>n;
    while(n>=10){
        n=calculate(n);
    }
    cout<<n<<endl;
}