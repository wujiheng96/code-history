#include <iostream>
#include <queue>  
using namespace std;

struct Node {
    int val;    
    int idx;   
    int add;   
    bool operator<(const Node& other) const {
        if (val != other.val) {
            return val > other.val;  
        }
        return idx > other.idx;      
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n, m;
    cin >> n >> m;

    priority_queue<Node> q; 

    for (int i = 0; i < n; i++) {
        int a, c;
        cin >> a >> c;
        q.push({a, i + 1, c});  
    }
    while (m--) {
        auto top = q.top();
        q.pop();
        cout << top.val << ' ' << top.idx << '\n';
        top.val += top.add;
        q.push(top);
    }
    return 0;
}