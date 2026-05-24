#include <iostream>
#include <vector>

//定义父节点
std::vector<int> parent;

// 查找根节点
int find(int x) {
    if (parent[x] != x) {
        parent[x] = find(parent[x]); //挂在最上的父节点
    }
    return parent[x];
}

// 合并两个集合
void unite(int x, int y) {
    x = find(x);
    y = find(y);
    if (x != y) {
        parent[y] = x; // 把 y 的根节点的父节点设为 x 的根节点
    }
}

int main() {
    int n, m;
    std::cin >> n >> m;
    parent.resize(n + 1); // 节点编号从 1 开始
    
    // 初始化：每个节点的父节点是自己
    for (int i = 1; i <= n; ++i) {
        parent[i] = i;
    }

    // 处理每一条边，合并集合
    for (int i = 0; i < m; ++i) {
        int p, q;
        std::cin >> p >> q;
        unite(p, q);
    }

    // 统计连通分量数量（根节点的数量）
    int ans = 0;
    for (int i = 1; i <= n; ++i) {
        if (find(i) == i) { // 根节点的父节点是自己
            ans++;
        }
    }

    std::cout << ans << '\n';
    return 0;
}