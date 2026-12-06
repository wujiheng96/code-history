#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;
int main(){
    vector <int> arr(3);
    cin>>arr[0]>>arr[1]>>arr[2];
    sort(arr.begin(),arr.end());
    string s;
    cin>>s;
    for (char c:s){
        cout<<arr[2-'C'+c]<<' ';
    }
    return 0;
}