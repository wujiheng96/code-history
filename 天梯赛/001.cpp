#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <iomanip>
#include <cmath>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N,T;
    cin>>N>>T;
    vector <pair<int,int>>  left(1005);
    vector <pair<int,int>> right(1005);
    int cnt_left=0,cnt_right=0;
    int flag=1;
    for (int i=1;i<=N;i++){
        int a;
        cin>>a;
        if(a>T){
            left[cnt_left].first=i;
            left[cnt_left].second=a;
            cnt_left++;
        }
        else {
            right[cnt_right].first=i;
            right[cnt_right].second=a;
            cnt_right++;
        }
    }
    vector <pair<int,int>> arr(1005);
    int cnt_arr=0;
    while (cnt_left!=0){
       int sum=0;
       for (int i=0;i<cnt_left;i++){
        sum+=left[i].second;
       } 
       T=sum/cnt_left;

       for (int i=cnt_left-1;i>=0;i--){
        if(left[i].second<=T){
            right[cnt_right]=left[i];
            cnt_left--;
            cnt_right++;
        }
        else {
            arr[cnt_arr]=left[i];
            cnt_arr++;
        }
       }
       left.clear();
       left=arr;
       arr.clear();
       arr.resize(1005);
       cnt_left=cnt_arr;
       cnt_arr=0;
    }
    for (int i=0;i<cnt_right-1;i++){
        cout<<right[i].first<<' ';
    }
    cout<<right[cnt_right-1].first;
    return 0;
}
