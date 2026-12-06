/*
给定前序遍历，中序遍历，寻找最近公共祖先，即LCA问题
利用哈夫曼编码给树进行编码
任意两个节点的最近公共祖先对应的编码就是这两个节点的最长公共前缀
将LCA问题转化为LCP问题
*/
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

//前序遍历，中序遍历结果
vector<int> pre, ino;

//根据int找string 和 根据string 找 int
unordered_map<int,string> is;
unordered_map<string,int> si;
unordered_map<int,int> pos;

void dfs(int pl, int pr, int il, int ir, string path) {
    if (pl > pr) return;

    int root = pre[pl];
    is[root] = path;
    si[path] = root;
    int k = pos[root];
    int leftLen = k - il;

    dfs(pl + 1, pl + leftLen, il, k - 1,path + "0");
    dfs(pl + leftLen + 1, pr, k + 1, ir,path + "1");
}

int main() {
    int n;
    cin >> n;
    
    pre.resize(n);
    ino.resize(n);

    for (int &val : pre) cin >> val;
    for (int &val : ino) cin >> val;
    for (int i = 0; i < ino.size(); ++i) pos[ino[i]] = i;

    dfs(0, n - 1, 0, n - 1,"");

    int m;
    cin >> m;
    while (m--) {
        int a, b;
        cin >> a >> b;

        if(!is.count(a) || !is.count(b)) {
            cout << -1 << '\n';
            continue;
        }

        string s1 = is[a], s2 = is[b];
        string s = "";
        int idx = 0;
        while (idx < s1.size() && idx < s2.size()) {
            if(s1[idx] == s2[idx]) s.push_back(s1[idx]);
            else break;
            idx++;
        }

        cout << si[s] << '\n';
    }
    return 0;
}