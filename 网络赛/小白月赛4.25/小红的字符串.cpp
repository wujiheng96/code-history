#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    int T;
    cin>>T;
    while (T--){
        string s;
        int cnt;
        cin>>cnt>>s;
        int count=0;
        for (int i=0;i<cnt;i++){
            string temp=s;
            temp.erase(i,1);
            string temp1=temp;
            reverse(temp.begin(),temp.end());
            if(temp==temp1){
                count++;
            }
        }
        cout<<count<<endl;
    }
    return 0;
}