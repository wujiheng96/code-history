#include <iostream>
using namespace std;

bool special_num(int left,int right)
{
    int count=0;
    for (int i=left;i<=right;i++)
    {
        int digit_hundred=i/100;
        int digit_ten=(i/10)%10;
        int digit_one=i%10;
        if(i==digit_hundred*digit_hundred*digit_hundred+
        digit_ten*digit_ten*digit_ten+digit_one*digit_one*digit_one)
        {
            cout<<i<<' ';
            count++;
        }
    }
    if(count!=0){
        return true;
    }
    return false;
}

int main(){
    int left=0,right=0;
    while (cin>>left>>right){
        if(!special_num(left, right)){
            cout<<"no";
        }
        cout<<'\n';
    }
    return 0;
}