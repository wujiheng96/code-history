#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    string s;
    cin>>s;
    int cnt[256]={0};
    for (char c : s){
        cnt[(unsigned char)c]++;
    }
    int odd=0;
    for (int i=0;i<256;i++){
        if(cnt[i]%2!=0){
            odd++;
        }
    }
    if(odd>1){
        cout<<"-1";
        return 0;
    }
    int p=0,count=0,q=s.size()-1;
    while (p<=q){
        if(s[p]!=s[q]){
            int k=q;
            while (s[p]!=s[k]){
                k--;
            }
            reverse(&s[k],&s[q+1]);
            count++;
        }
        p++;
        q--;
    }
    cout<<count<<'\n';
    return 0;
}