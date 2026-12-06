#include <iostream>
#include <unordered_map>
using namespace std;

string pre, ino, res;
unordered_map<char,int> pos;

void dfs(int pl, int pr, int il, int ir) {
    if (pl > pr) return;
    char root = pre[pl];
    int k = pos[root];
    int leftLen = k - il;

    dfs(pl + 1, pl + leftLen, il, k - 1);
    dfs(pl + leftLen + 1, pr, k + 1, ir);
    res.push_back(root);
}

int main() {
    cin >> pre >> ino;
    for (int i = 0; i < ino.size(); ++i) pos[ino[i]] = i;

    dfs(0, pre.size() - 1, 0, ino.size() - 1);
    cout << res << endl;
    return 0;
}