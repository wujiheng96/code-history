#include <cctype>
#include <iostream>
#include <string>
#include <functional>
#include <unordered_map>
#include <stack>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using PII = pair<int,int>;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    stack <int> num;
    stack <char> op;
    unordered_map<char , int> pr{{'+' , 1} , {'-' , 1} , {'*' , 2} , {'/' , 2}};
    string str;
    cin >> str;
    function<void(void)> eval = [&]()
    {
        auto b = num.top(); num.pop();
        auto a = num.top(); num.pop();
        auto c = op.top(); op.pop();
        int x;

        if(c == '+') x = a + b;
        else if(c == '-') x = a - b;
        else if(c == '*') x = a * b;
        else x = a / b;
        num.push(x);
    };
    for (int i = 0; i < str.size(); i++) {
        char ch = str[i];
        if(isdigit(ch)){
            int x = 0 , j = i;
            while (j < str.size()  && isdigit(str[j])) x = x * 10 + str[j++] - '0';
            i = j - 1;
            num.push(x);
        }
        else if(ch == '(') op.push(ch);
        else if(ch == ')'){
            while (op.top() != '(') eval();
            op.pop();
        }
        else {
            while (op.size()  && pr[op.top()] >= pr[ch]) eval();
            op.push(ch);
        }
    }
    while (op.size()) eval();
    cout << num.top() << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
