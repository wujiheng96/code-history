#include <iostream>
#include <cmath>
using namespace std;
int main() {
  double k,N;
  cin>>k>>N;
  long long sum=0;
  int binary_digit=0;
  int temp=N;
  while (temp!=0){
    int bit=temp%2;
    sum+=bit*pow(k,binary_digit);
    temp/=2;

    binary_digit++;
  }
  cout<<sum<<endl;
  return 0;
}