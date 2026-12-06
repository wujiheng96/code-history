#include <iostream>
#include <vector>
using namespace std;

bool isLeap ( int year )
{
    if(year%4==0&&year%100!=0||year%400==0){
        return true;
    }
    return false;
}

int main(){
    int a,b;
    cin>>a>>b;
    int count=0;
    vector <int> arr;
    for (int i=a;i<=b;i++){
        if(isLeap(i)){
            count++;
            arr.push_back(i);
        }
    }
    cout<<count<<'\n';
    for (int i=0;i<count;i++){
        cout<<arr[i]<<' ';
    }
    return 0;
}