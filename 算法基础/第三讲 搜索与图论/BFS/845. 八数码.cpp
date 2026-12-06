#include <iostream>
#include <algorithm>
#include <queue>
#include <unordered_map>
using namespace std;

string s;

int bfs() {
    unordered_map<string , int> d;
    queue<string> q;
    
    q.push(s);
    d[s] = 0;
    string end = "12345678x";
    
    int dx[4] = {-1 , 0 , 1 , 0} , dy[4] = {0 , 1 , 0 , -1};
    
    while (q.size()) {
        string t = q.front();
        if(t == end) return d[t];
        
        int distant = d[t];
        
        q.pop();
        int p = t.find('x');
        int x = p / 3 , y = p % 3;
        for (int i = 0 ; i < 4; i++) {
            int a = x + dx[i] , b = y + dy[i];
            if(a >= 0 && a < 3 && b >= 0 && b < 3) {
                swap(t[p] , t[3 * a + b]);
                if(!d.count(t)) {
                    q.push(t);
                    d[t] = distant + 1;
                }
                swap(t[p] , t[3 * a + b]);
            }
        }
    }
    return -1;
}

int main() {
    char op;
    for (int i = 0; i < 9; i++) {
        cin >> op;
        s.push_back(op);
    }
    
    cout << bfs() << '\n';
}