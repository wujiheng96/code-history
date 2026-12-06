#include <iostream>
#include <cmath>
using namespace std;
void eat_sum(int i,double N) {
  long long sum=0;
  int binary_digit=0;
  int temp=N;
  while (temp!=0){
    double k=3;
    int bit=temp%2;
    sum+=bit*pow(k,binary_digit);
    temp/=2;

    binary_digit++;
  }
  cout<<"Case #"<<++i<<": "<<sum<<endl;
}
int main(){
    int T;
    cin>>T;
    for (int i=0;i<T;i++){
        double k;
        cin>>k;
        eat_sum(i, k);
    }
    return 0;
}