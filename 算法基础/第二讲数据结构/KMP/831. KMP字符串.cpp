#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main(){
    int n , m;
    string p , s;
    cin >> n >> s >> m >> p;
    vector<int> arr;
    int pos = 0;
    while (p.find(s , pos) != string::npos){
        pos = p.find(s , pos);
        arr.push_back(pos);
        pos++;
    }
    for (int& val : arr) cout << val << ' ';
}