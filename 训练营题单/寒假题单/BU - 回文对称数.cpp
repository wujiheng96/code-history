#include <iostream>
using namespace std;

//计算n的k次方
int power(int n,int k){
    int sum=1;
    while(k!=0){
        sum*=n;
        k--;
    }
    return sum;
}
//计算数字的位数
int getDigits(int num){
    if(num == 0){
        return 1;
    }
    int digits = 0;
    while (num > 0){
        digits++;
        num /= 10;
    }
    return digits;
}

//反转数字
int reverseNum(int num){
    int reversed = 0;
    while (num > 0){
        reversed = reversed * 10 +num %10;
        num/=10;
    }
    return reversed;
}

//生成指定位数的回文数
void generatePalindromeByDigit(int digit){

    int start=power(10,(digit-1)/2);
    int end=power(10,(digit+1)/2)-1;

    for (int i=start;i<=end;i++){
        if(digit%2){
            cout<<i*power(10,(digit-1)/2)+reverseNum(i/10)<<endl;
        }
        else  {
            cout<<i*power(10,digit/2)+reverseNum(i)<<endl;
        }
    }
}

//生成一定范围的回文数
void generatePalindromeInRange(int b){
    int digit=getDigits(b);
    int start=power(10,(digit-1)/2);
    int end=power(10,(digit+1)/2)-1;

    for (int i=start;i<=end;i++){
        if(digit%2){
            int k=i*power(10,(digit-1)/2)+reverseNum(i/10);
            if(k<=b){
            cout<<i*power(10,(digit-1)/2)+reverseNum(i/10)<<endl;
            }
            else {
                break;
            }
        }
        else  {
            int k=i*power(10,digit/2)+reverseNum(i);
            if(k<=b){
            cout<<i*power(10,digit/2)+reverseNum(i)<<endl;
            }
            else {
                break;
            }
        }
    }
}
int main(){
    int n;
    cin>>n;
    int count=getDigits(n);
    for (int i=1;i<count;i++){
        generatePalindromeByDigit(i);
    }
    generatePalindromeInRange(n);
    return 0;
}
#if 0
今天牛牛学到了回文串，他想在数字里面找回文，即回文数，回文数是正着读与倒着读都一样的数，比如1221，343是回文数，433不是回文数。请输出不超过n的回文数。
Input
输入一个整数n(1 <= n <= 100000)
Output
从1开始按从小到大的顺序输出所有回文数
Sample 1
Inputcopy	Outputcopy
10
1
2
3
4
5
6
7
8
9
#endif