#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <functional>
#include <queue>
#include <deque>
#include <set>
#include <map>
#include <unordered_set>
#include <unordered_map>
#include <stack>
#include <numeric>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <climits>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using PII = pair<int,int>;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve();

//快速排序
namespace quick_sort {
    const int N = 100010;

    int q[N];

    void quick_sort(int q[], int l, int r)
    {
        if (l >= r) return;

        int i = l - 1, j = r + 1, x = q[(l + r) >> 1];
        while (i < j)
        {
            do i ++ ; while (q[i] < x);
            do j -- ; while (q[j] > x);
            if (i < j) swap(q[i], q[j]);
        }

        quick_sort(q, l, j);
        quick_sort(q, j + 1, r);
    }

    int main()
    {
        int n;
        scanf("%d", &n);

        for (int i = 0; i < n; i ++ ) scanf("%d", &q[i]);

        quick_sort(q, 0, n - 1);

        for (int i = 0; i < n; i ++ ) printf("%d ", q[i]);

        return 0;
    }
}

//快速选择(求第k小的数)
namespace quick_select {

    const int N = 100010;

    int q[N];

    int quick_sort(int q[], int l, int r, int k)
    {
        if (l >= r) return q[l];

        int i = l - 1, j = r + 1, x = q[(l + r) >> 1];
        while (i < j)
        {
            do i ++ ; while (q[i] < x);
            do j -- ; while (q[j] > x);
            if (i < j) swap(q[i], q[j]);
        }

        if (j - l + 1 >= k) return quick_sort(q, l, j, k);
        else return quick_sort(q, j + 1, r, k - (j - l + 1));
    }

    int main()
    {
        int n, k;
        scanf("%d%d", &n, &k);

        for (int i = 0; i < n; i ++ ) scanf("%d", &q[i]);

        cout << quick_sort(q, 0, n - 1, k) << endl;

        return 0;
    }
}

namespace merge_sort {

    const int N = 1e5 + 10;

    int a[N], tmp[N];

    void merge_sort(int q[], int l, int r)
    {
        if (l >= r) return;

        int mid = (l + r) >> 1;

        merge_sort(q, l, mid), merge_sort(q, mid + 1, r);

        int k = 0, i = l, j = mid + 1;
        while (i <= mid && j <= r)
            if (q[i] <= q[j]) tmp[k ++ ] = q[i ++ ];
            else tmp[k ++ ] = q[j ++ ];
        while (i <= mid) tmp[k ++ ] = q[i ++ ];
        while (j <= r) tmp[k ++ ] = q[j ++ ];

        for (i = l, j = 0; i <= r; i ++, j ++ ) q[i] = tmp[j];
    }

    int main()
    {
        int n;
        scanf("%d", &n);
        for (int i = 0; i < n; i ++ ) scanf("%d", &a[i]);

        merge_sort(a, 0, n - 1);

        for (int i = 0; i < n; i ++ ) printf("%d ", a[i]);

        return 0;
    }
}

//求逆序对数量
namespace merge_sum {
    typedef long long LL;

    const int N = 1e5 + 10;

    int a[N], tmp[N];

    LL merge_sort(int q[], int l, int r)
    {
        if (l >= r) return 0;

        int mid = (l + r) >> 1;

        LL res = merge_sort(q, l, mid) + merge_sort(q, mid + 1, r);

        int k = 0, i = l, j = mid + 1;
        while (i <= mid && j <= r)
            if (q[i] <= q[j]) tmp[k ++ ] = q[i ++ ];
            else
            {
                res += mid - i + 1;
                tmp[k ++ ] = q[j ++ ];
            }
        while (i <= mid) tmp[k ++ ] = q[i ++ ];
        while (j <= r) tmp[k ++ ] = q[j ++ ];

        for (i = l, j = 0; i <= r; i ++, j ++ ) q[i] = tmp[j];

        return res;
    }

    int main()
    {
        int n;
        scanf("%d", &n);
        for (int i = 0; i < n; i ++ ) scanf("%d", &a[i]);

        cout << merge_sort(a, 0, n - 1) << endl;

        return 0;
    }
}

namespace binary_search {
    const int N = 100010;

    int n, m;
    int q[N];

    int main()
    {
        scanf("%d%d", &n, &m);
        for (int i = 0; i < n; i ++ ) scanf("%d", &q[i]);

        while (m -- )
        {
            int x;
            scanf("%d", &x);

            int l = 0, r = n - 1;
            while (l < r)
            {
                int mid = (l + r) >> 1;
                if (q[mid] >= x) r = mid;
                else l = mid + 1;
            }

            if (q[l] != x) cout << "-1 -1" << endl;
            else
            {
                cout << l << ' ';

                int l = 0, r = n - 1;
                while (l < r)
                {
                    int mid = (l + r + 1) >> 1;
                    if (q[mid] <= x) l = mid;
                    else r = mid - 1;
                }

                cout << l << endl;
            }
        }

        return 0;
    }
}

namespace binary_search_double {
    int main()
    {
        double x;
        cin >> x;

        double l = -100, r = 100;
        while (r - l > 1e-8)
        {
            double mid = (l + r) / 2;
            if (mid * mid * mid >= x) r = mid;
            else l = mid;
        }

        printf("%.6lf\n", l);
        return 0;
    }
}

namespace bignum_add {
    namespace no_press {
        vector<int> add(vector<int> &A, vector<int> &B)
        {
            if (A.size() < B.size()) return add(B, A);

            vector<int> C;
            int t = 0;
            for (int i = 0; i < A.size(); i ++ )
            {
                t += A[i];
                if (i < B.size()) t += B[i];
                C.push_back(t % 10);
                t /= 10;
            }

            if (t) C.push_back(t);
            return C;
        }

        int main()
        {
            string a, b;
            vector<int> A, B;
            cin >> a >> b;
            for (int i = a.size() - 1; i >= 0; i -- ) A.push_back(a[i] - '0');
            for (int i = b.size() - 1; i >= 0; i -- ) B.push_back(b[i] - '0');

            auto C = add(A, B);

            for (int i = C.size() - 1; i >= 0; i -- ) cout << C[i];
            cout << endl;

            return 0;
        }
    }

    namespace press_nine {
        const int base = 1000000000;

        vector<int> add(vector<int> &A, vector<int> &B)
        {
            if (A.size() < B.size()) return add(B, A);

            vector<int> C;
            int t = 0;
            for (int i = 0; i < A.size(); i ++ )
            {
                t += A[i];
                if (i < B.size()) t += B[i];
                C.push_back(t % base);
                t /= base;
            }

            if (t) C.push_back(t);
            return C;
        }

        int main()
        {
            string a, b;
            vector<int> A, B;
            cin >> a >> b;

            for (int i = a.size() - 1, s = 0, j = 0, t = 1; i >= 0; i -- )
            {
                s += (a[i] - '0') * t;
                j ++, t *= 10;
                if (j == 9 || i == 0)
                {
                    A.push_back(s);
                    s = j = 0;
                    t = 1;
                }
            }
            for (int i = b.size() - 1, s = 0, j = 0, t = 1; i >= 0; i -- )
            {
                s += (b[i] - '0') * t;
                j ++, t *= 10;
                if (j == 9 || i == 0)
                {
                    B.push_back(s);
                    s = j = 0;
                    t = 1;
                }
            }

            auto C = add(A, B);

            cout << C.back();
            for (int i = C.size() - 2; i >= 0; i -- ) printf("%09d", C[i]);
            cout << endl;

            return 0;
        }
    }
}

namespace bignum_sub {
    bool cmp(vector<int> &A, vector<int> &B)
    {
        if (A.size() != B.size()) return A.size() > B.size();

        for (int i = A.size() - 1; i >= 0; i -- )
            if (A[i] != B[i])
                return A[i] > B[i];

        return true;
    }

    vector<int> sub(vector<int> &A, vector<int> &B)
    {
        vector<int> C;
        for (int i = 0, t = 0; i < A.size(); i ++ )
        {
            t = A[i] - t;
            if (i < B.size()) t -= B[i];
            C.push_back((t + 10) % 10);
            if (t < 0) t = 1;
            else t = 0;
        }

        while (C.size() > 1 && C.back() == 0) C.pop_back();
        return C;
    }

    int main()
    {
        string a, b;
        vector<int> A, B;
        cin >> a >> b;
        for (int i = a.size() - 1; i >= 0; i -- ) A.push_back(a[i] - '0');
        for (int i = b.size() - 1; i >= 0; i -- ) B.push_back(b[i] - '0');

        vector<int> C;

        if (cmp(A, B)) C = sub(A, B);
        else C = sub(B, A), cout << '-';

        for (int i = C.size() - 1; i >= 0; i -- ) cout << C[i];
        cout << endl;

        return 0;
    }
}

namespace bignum_mul {
    vector<int> mul(vector<int> &A, int b)
    {
        vector<int> C;

        int t = 0;
        for (int i = 0; i < A.size() || t; i ++ )
        {
            if (i < A.size()) t += A[i] * b;
            C.push_back(t % 10);
            t /= 10;
        }

        while (C.size() > 1 && C.back() == 0) C.pop_back();

        return C;
    }


    int main()
    {
        string a;
        int b;

        cin >> a >> b;

        vector<int> A;
        for (int i = a.size() - 1; i >= 0; i -- ) A.push_back(a[i] - '0');

        auto C = mul(A, b);

        for (int i = C.size() - 1; i >= 0; i -- ) printf("%d", C[i]);

        return 0;
    }
}

namespace bignum_div {

    vector<int> div(vector<int> &A, int b, int &r)
    {
        vector<int> C;
        r = 0;
        for (int i = A.size() - 1; i >= 0; i -- )
        {
            r = r * 10 + A[i];
            C.push_back(r / b);
            r %= b;
        }
        reverse(C.begin(), C.end());
        while (C.size() > 1 && C.back() == 0) C.pop_back();
        return C;
    }

    int main()
    {
        string a;
        vector<int> A;

        int B;
        cin >> a >> B;
        for (int i = a.size() - 1; i >= 0; i -- ) A.push_back(a[i] - '0');

        int r;
        auto C = div(A, B, r);

        for (int i = C.size() - 1; i >= 0; i -- ) cout << C[i];

        cout << endl << r << endl;

        return 0;
    }
}

namespace prefix_bi {
    const int N = 1010;

    int n, m, q;
    int s[N][N];

    int main()
    {
        scanf("%d%d%d", &n, &m, &q);

        for (int i = 1; i <= n; i ++ )
            for (int j = 1; j <= m; j ++ )
                scanf("%d", &s[i][j]);

        for (int i = 1; i <= n; i ++ )
            for (int j = 1; j <= m; j ++ )
                s[i][j] += s[i - 1][j] + s[i][j - 1] - s[i - 1][j - 1];

        while (q -- )
        {
            int x1, y1, x2, y2;
            scanf("%d%d%d%d", &x1, &y1, &x2, &y2);
            printf("%d\n", s[x2][y2] - s[x1 - 1][y2] - s[x2][y1 - 1] + s[x1 - 1][y1 - 1]);
        }

        return 0;
    }
}

namespace bi_difference_array {
    const int N = 1010;

    int n, m, q;
    int a[N][N], b[N][N];

    void insert(int x1, int y1, int x2, int y2, int c)
    {
        b[x1][y1] += c;
        b[x2 + 1][y1] -= c;
        b[x1][y2 + 1] -= c;
        b[x2 + 1][y2 + 1] += c;
    }

    int main()
    {
        scanf("%d%d%d", &n, &m, &q);

        for (int i = 1; i <= n; i ++ )
            for (int j = 1; j <= m; j ++ )
                scanf("%d", &a[i][j]);

        for (int i = 1; i <= n; i ++ )
            for (int j = 1; j <= m; j ++ )
                insert(i, j, i, j, a[i][j]);

        while (q -- )
        {
            int x1, y1, x2, y2, c;
            cin >> x1 >> y1 >> x2 >> y2 >> c;
            insert(x1, y1, x2, y2, c);
        }

        for (int i = 1; i <= n; i ++ )
            for (int j = 1; j <= m; j ++ )
                b[i][j] += b[i - 1][j] + b[i][j - 1] - b[i - 1][j - 1];

        for (int i = 1; i <= n; i ++ )
        {
            for (int j = 1; j <= m; j ++ ) printf("%d ", b[i][j]);
            puts("");
        }

        return 0;
    }
}

//A[i]+B[j]=x
namespace two_pointers1 {
    const int N = 1e5 + 10;

    int n, m, x;
    int a[N], b[N];

    int main()
    {
        scanf("%d%d%d", &n, &m, &x);
        for (int i = 0; i < n; i ++ ) scanf("%d", &a[i]);
        for (int i = 0; i < m; i ++ ) scanf("%d", &b[i]);

        for (int i = 0, j = m - 1; i < n; i ++ )
        {
            while (j >= 0 && a[i] + b[j] > x) j -- ;
            if (j >= 0 && a[i] + b[j] == x) cout << i << ' ' << j << endl;
        }

        return 0;
    }
}

//a是否为b的子数列
namespace two_pointers2 {
    const int N = 100010;

    int n, m;
    int a[N], b[N];

    int main()
    {
        scanf("%d%d", &n, &m);
        for (int i = 0; i < n; i ++ ) scanf("%d", &a[i]);
        for (int i = 0; i < m; i ++ ) scanf("%d", &b[i]);

        int i = 0, j = 0;
        while (i < n && j < m)
        {
            if (a[i] == b[j]) i ++ ;
            j ++ ;
        }

        if (i == n) puts("Yes");
        else puts("No");

        return 0;
    }
}

namespace coordinate_compression {
    typedef pair<int, int> PII;

    const int N = 300010;

    int n, m;
    int a[N], s[N];

    vector<int> alls;
    vector<PII> add, query;

    int find(int x)
    {
        int l = 0, r = alls.size() - 1;
        while (l < r)
        {
            int mid = l + r >> 1;
            if (alls[mid] >= x) r = mid;
            else l = mid + 1;
        }
        return r + 1;
    }

    int main()
    {
        cin >> n >> m;
        for (int i = 0; i < n; i ++ )
        {
            int x, c;
            cin >> x >> c;
            add.push_back({x, c});

            alls.push_back(x);
        }

        for (int i = 0; i < m; i ++ )
        {
            int l, r;
            cin >> l >> r;
            query.push_back({l, r});

            alls.push_back(l);
            alls.push_back(r);
        }

        // 去重
        sort(alls.begin(), alls.end());
        alls.erase(unique(alls.begin(), alls.end()), alls.end());

        // 处理插入
        for (auto item : add)
        {
            int x = find(item.first);
            a[x] += item.second;
        }

        // 预处理前缀和
        for (int i = 1; i <= alls.size(); i ++ ) s[i] = s[i - 1] + a[i];

        // 处理询问
        for (auto item : query)
        {
            int l = find(item.first), r = find(item.second);
            cout << s[r] - s[l - 1] << endl;
        }

        return 0;
    }
}

//(2+2)*(1+1) = 8
namespace expression_evaluation {
    stack<int> num;
    stack<char> op;

    void eval()
    {
        auto b = num.top(); num.pop();
        auto a = num.top(); num.pop();
        auto c = op.top(); op.pop();
        int x;
        if (c == '+') x = a + b;
        else if (c == '-') x = a - b;
        else if (c == '*') x = a * b;
        else x = a / b;
        num.push(x);
    }

    int main()
    {
        unordered_map<char, int> pr{{'+', 1}, {'-', 1}, {'*', 2}, {'/', 2}};
        string str;
        cin >> str;
        for (int i = 0; i < str.size(); i ++ )
        {
            auto c = str[i];
            if (isdigit(c))
            {
                int x = 0, j = i;
                while (j < str.size() && isdigit(str[j]))
                    x = x * 10 + str[j ++ ] - '0';
                i = j - 1;
                num.push(x);
            }
            else if (c == '(') op.push(c);
            else if (c == ')')
            {
                while (op.top() != '(') eval();
                op.pop();
            }
            else
            {
                while (op.size() && op.top() != '(' && pr[op.top()] >= pr[c]) eval();
                op.push(c);
            }
        }
        while (op.size()) eval();
        cout << num.top() << endl;
        return 0;
    }
}

//单调栈，其中第 i个数表示第 i个数的左边第一个比它小的数，如果不存在则输出 −1
namespace monotonic_stack {
    const int N = 100010;

    int stk[N], tt;

    int main()
    {
        int n;
        cin >> n;
        while (n -- )
        {
            int x;
            scanf("%d", &x);
            while (tt && stk[tt] >= x) tt -- ;
            if (!tt) printf("-1 ");
            else printf("%d ", stk[tt]);
            stk[ ++ tt] = x;
        }

        return 0;
    }
}

//滑动窗口
namespace monotonic_queue {
    const int N = 1000010;

    int a[N], q[N];

    int main()
    {
        int n, k;
        scanf("%d%d", &n, &k);
        for (int i = 0; i < n; i ++ ) scanf("%d", &a[i]);

        int hh = 0, tt = -1;
        for (int i = 0; i < n; i ++ )
        {
            if (hh <= tt && i - k + 1 > q[hh]) hh ++ ;

            while (hh <= tt && a[q[tt]] >= a[i]) tt -- ;
            q[ ++ tt] = i;

            if (i >= k - 1) printf("%d ", a[q[hh]]);
        }

        puts("");

        hh = 0, tt = -1;
        for (int i = 0; i < n; i ++ )
        {
            if (hh <= tt && i - k + 1 > q[hh]) hh ++ ;

            while (hh <= tt && a[q[tt]] <= a[i]) tt -- ;
            q[ ++ tt] = i;

            if (i >= k - 1) printf("%d ", a[q[hh]]);
        }

        puts("");

        return 0;
    }
}

namespace KMP {
    const int N = 100010, M = 1000010;

    int n, m;
    int ne[N];
    char s[M], p[N];

    int main()
    {
        cin >> n >> (p + 1) >> m >> (s + 1);//从1开始读字符串

        for (int i = 2, j = 0; i <= n; i ++ )
        {
            while (j && p[i] != p[j + 1]) j = ne[j];
            if (p[i] == p[j + 1]) j ++ ;
            ne[i] = j;
        }

        for (int i = 1, j = 0; i <= m; i ++ )
        {
            while (j && s[i] != p[j + 1]) j = ne[j];
            if (s[i] == p[j + 1]) j ++ ;
            if (j == n)
            {
                printf("%d ", i - n);
                j = ne[j];
            }
        }

        return 0;
    }
}

/*
维护一个字符串集合，支持两种操作：

I x 向集合中插入一个字符串 x
Q x 询问一个字符串在集合中出现了多少次。
共有 N个操作，所有输入的字符串总长度不超过 105，字符串仅包含小写英文字母。

输入格式
第一行包含整数 N，表示操作数。

接下来 N 行，每行包含一个操作指令，指令为 I x 或 Q x 中的一种。

输出格式
对于每个询问指令 Q x，都要输出一个整数作为结果，表示 x 在集合中出现的次数。

每个结果占一行。

数据范围
1≤N≤2∗10^4
*/
namespace Trie1 {
    const int N = 100010;

    int son[N][26], cnt[N], idx;
    char str[N];

    void insert(char *str)
    {
        int p = 0;
        for (int i = 0; str[i]; i ++ )
        {
            int u = str[i] - 'a';
            if (!son[p][u]) son[p][u] = ++ idx;
            p = son[p][u];
        }
        cnt[p] ++ ;
    }

    int query(char *str)
    {
        int p = 0;
        for (int i = 0; str[i]; i ++ )
        {
            int u = str[i] - 'a';
            if (!son[p][u]) return 0;
            p = son[p][u];
        }
        return cnt[p];
    }

    int main()
    {
        int n;
        scanf("%d", &n);
        while (n -- )
        {
            char op[2];
            scanf("%s%s", op, str);
            if (*op == 'I') insert(str);
            else printf("%d\n", query(str));
        }

        return 0;
    }
}

/*
在给定的 N 个整数 A1，A2……AN 中选出两个进行 xor（异或）运算，得到的结果最大是多少？

输入格式第一行输入一个整数 N。

第二行输入 N 个整数 A1～AN。

输出格式 输出一个整数表示答案。

数据范围1≤N≤10^5 , 0≤Ai<2^31
*/
    namespace Tire2 {
    const int N = 100010, M = 3100010;

    int n;
    int a[N], son[M][2], idx;

    void insert(int x)
    {
        int p = 0;
        for (int i = 30; i >= 0; i -- )
        {
            int &s = son[p][x >> i & 1];
            if (!s) s = ++ idx;
            p = s;
        }
    }

    int search(int x)
    {
        int p = 0, res = 0;
        for (int i = 30; i >= 0; i -- )
        {
            int s = x >> i & 1;
            if (son[p][!s])
            {
                res += 1 << i;
                p = son[p][!s];
            }
            else p = son[p][s];
        }
        return res;
    }

    int main()
    {
        scanf("%d", &n);
        for (int i = 0; i < n; i ++ )
        {
            scanf("%d", &a[i]);
            insert(a[i]);
        }

        int res = 0;
        for (int i = 0; i < n; i ++ ) res = max(res, search(a[i]));

        printf("%d\n", res);

        return 0;
    }
}

//一般化
namespace DUS {
    const int N = 1e5 + 10;
    int parent[N] , sz[N];

    int find(int x){
        return x == parent[x] ? x : parent[x] = find(parent[x]);
    }

    void unite(int x , int y)
    {
        x = find(x);
        y = find(y);
        if(x == y) return ;
        if(sz[x] < sz[y]) swap(x , y);
        parent[y] = x;
        sz[x] += sz[y];
    }
}

//食物链
namespace DSU_food {
    const int N = 50010;

    int n, m;
    int p[N], d[N];

    int find(int x)
    {
        if (p[x] != x)
        {
            int t = find(p[x]);
            d[x] += d[p[x]];
            p[x] = t;
        }
        return p[x];
    }

    int main()
    {
        scanf("%d%d", &n, &m);

        for (int i = 1; i <= n; i ++ ) p[i] = i;

        int res = 0;
        while (m -- )
        {
            int t, x, y;
            scanf("%d%d%d", &t, &x, &y);

            if (x > n || y > n) res ++ ;
            else
            {
                int px = find(x), py = find(y);
                if (t == 1)
                {
                    if (px == py && (d[x] - d[y]) % 3) res ++ ;
                    else if (px != py)
                    {
                        p[px] = py;
                        d[px] = d[y] - d[x];
                    }
                }
                else
                {
                    if (px == py && (d[x] - d[y] - 1) % 3) res ++ ;
                    else if (px != py)
                    {
                        p[px] = py;
                        d[px] = d[y] + 1 - d[x];
                    }
                }
            }
        }

        printf("%d\n", res);

        return 0;
    }
}

/*
给定一个整数 n，将数字 1∼n 排成一排，将会有很多种排列方法。

现在，请你按照字典序将所有的排列方法输出。

输入格式
共一行，包含一个整数 n

输出格式 按字典序输出所有排列方案，每个方案占一行。

数据范围 1≤n≤7
*/
namespace DFS_1 {
    const int N = 10;

    int n;
    int path[N];

    void dfs(int u, int state)
    {
        if (u == n)
        {
            for (int i = 0; i < n; i ++ ) printf("%d ", path[i]);
            puts("");

            return;
        }

        for (int i = 0; i < n; i ++ )
            if (!(state >> i & 1))
            {
                path[u] = i + 1;
                dfs(u + 1, state + (1 << i));
            }
    }

    int main()
    {
        scanf("%d", &n);

        dfs(0, 0);

        return 0;
    }
}

//n皇后问题
namespace DFS_2 {

    const int N = 10;
    char g[N][N];
    bool row[N] , col[N] , dg[2 * N] , udg[2 * N];
    int n;

    void dfs(int x , int y , int s)
    {
        if(y >= n) x++ , y = 0;

        if(x == n)
        {
            if(s == n)
            {
                for (int i = 0; i < n; i++) puts(g[i]);
                puts("");
            }
            return ;
        }

        if(!row[x] && !col[y] && !dg[x - y + n] && !udg[x + y])
        {
            g[x][y] = 'Q';
            row[x] = col[y] = dg[x - y + n] = udg[x + y] = true;
            dfs(x , y + 1 , s + 1);
            row[x] = col[y] = dg[x - y + n] = udg[x + y] = false;
            g[x][y] = '.';
        }
        dfs(x , y + 1 , s);
    }

    int main(){
        cin >> n;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                g[i][j] = '.';
            }
        }

        dfs(0 , 0 , 0);

        return 0;
    }
}

//走迷宫
namespace BFS_1 {
    typedef pair<int, int> PII;

    const int N = 110;

    int n, m;
    int g[N][N], d[N][N];

    int bfs()
    {
        queue<PII> q;

        memset(d, -1, sizeof d);
        d[0][0] = 0;
        q.push({0, 0});

        int dx[4] = {-1, 0, 1, 0}, dy[4] = {0, 1, 0, -1};

        while (q.size())
        {
            auto t = q.front();
            q.pop();

            for (int i = 0; i < 4; i ++ )
            {
                int x = t.first + dx[i], y = t.second + dy[i];

                if (x >= 0 && x < n && y >= 0 && y < m && g[x][y] == 0 && d[x][y] == -1)
                {
                    d[x][y] = d[t.first][t.second] + 1;
                    q.push({x, y});
                }
            }
        }

        return d[n - 1][m - 1];
    }

    int main()
    {
        cin >> n >> m;
        for (int i = 0; i < n; i ++ )
            for (int j = 0; j < m; j ++ )
                cin >> g[i][j];

        cout << bfs() << endl;

        return 0;
    }
}

//八数码
namespace BFS_2 {
    int bfs(string state)
    {
        queue<string> q;
        unordered_map<string, int> d;

        q.push(state);
        d[state] = 0;

        int dx[4] = {-1, 0, 1, 0}, dy[4] = {0, 1, 0, -1};

        string end = "12345678x";
        while (q.size())
        {
            auto t = q.front();
            q.pop();

            if (t == end) return d[t];

            int distance = d[t];
            int k = t.find('x');
            int x = k / 3, y = k % 3;
            for (int i = 0; i < 4; i ++ )
            {
                int a = x + dx[i], b = y + dy[i];
                if (a >= 0 && a < 3 && b >= 0 && b < 3)
                {
                    swap(t[a * 3 + b], t[k]);
                    if (!d.count(t))
                    {
                        d[t] = distance + 1;
                        q.push(t);
                    }
                    swap(t[a * 3 + b], t[k]);
                }
            }
        }

        return -1;
    }

    int main()
    {
        char s[2];

        string state;
        for (int i = 0; i < 9; i ++ )
        {
            cin >> s;
            state += *s;
        }

        cout << bfs(state) << endl;

        return 0;
    }
}

//树的优先深度遍历(树的重心)
namespace tree_DFS {
    const int N = 100010, M = N * 2;

    int n;
    int h[N], e[M], ne[M], idx;
    int ans = N;
    bool st[N];

    void add(int a, int b)
    {
        e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;
    }

    int dfs(int u)
    {
        st[u] = true;

        int size = 0, sum = 0;
        for (int i = h[u]; i != -1; i = ne[i])
        {
            int j = e[i];
            if (st[j]) continue;

            int s = dfs(j);
            size = max(size, s);
            sum += s;
        }

        size = max(size, n - sum - 1);
        ans = min(ans, size);

        return sum + 1;
    }

    int main()
    {
        scanf("%d", &n);

        memset(h, -1, sizeof h);

        for (int i = 0; i < n - 1; i ++ )
        {
            int a, b;
            scanf("%d%d", &a, &b);
            add(a, b), add(b, a);
        }

        dfs(1);

        printf("%d\n", ans);

        return 0;
    }
}

//树的广度广度遍历(1号点到所有点的距离)
namespace tree_BFS {
    const int N = 100010;

    int n, m;
    int h[N], e[N], ne[N], idx;
    int d[N];

    void add(int a, int b)
    {
        e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;
    }

    int bfs()
    {
        memset(d, -1, sizeof d);

        queue<int> q;
        d[1] = 0;
        q.push(1);

        while (q.size())
        {
            int t = q.front();
            q.pop();

            for (int i = h[t]; i != -1; i = ne[i])
            {
                int j = e[i];
                if (d[j] == -1)
                {
                    d[j] = d[t] + 1;
                    q.push(j);
                }
            }
        }

        return d[n];
    }

    int main()
    {
        scanf("%d%d", &n, &m);
        memset(h, -1, sizeof h);

        for (int i = 0; i < m; i ++ )
        {
            int a, b;
            scanf("%d%d", &a, &b);
            add(a, b);
        }

        cout << bfs() << endl;

        return 0;
    }
}

namespace Dijkstra {
    typedef pair<int, int> PII;

    const int N = 1e6 + 10;

    int n, m;
    int h[N], w[N], e[N], ne[N], idx;
    int dist[N];
    bool st[N];

    void add(int a, int b, int c)
    {
        e[idx] = b, w[idx] = c, ne[idx] = h[a], h[a] = idx ++ ;
    }

    int dijkstra()
    {
        memset(dist, 0x3f, sizeof dist);
        dist[1] = 0;
        priority_queue<PII, vector<PII>, greater<PII>> heap;
        heap.push({0, 1});

        while (heap.size())
        {
            auto t = heap.top();
            heap.pop();

            int ver = t.second, distance = t.first;

            if (st[ver]) continue;
            st[ver] = true;

            for (int i = h[ver]; i != -1; i = ne[i])
            {
                int j = e[i];
                if (dist[j] > dist[ver] + w[i])
                {
                    dist[j] = dist[ver] + w[i];
                    heap.push({dist[j], j});
                }
            }
        }

        if (dist[n] == 0x3f3f3f3f) return -1;
        return dist[n];
    }

    int main()
    {
        scanf("%d%d", &n, &m);

        memset(h, -1, sizeof h);
        while (m -- )
        {
            int a, b, c;
            scanf("%d%d%d", &a, &b, &c);
            add(a, b, c);
        }

        printf("%d\n", dijkstra());

        return 0;
    }
}

/*
给定一个 n 个点 m 条边的有向图，图中可能存在重边和自环，边权可能为负数。

再给定 k 个询问，每个询问包含两个整数 x 和 y，表示查询从点 x 到点 y 的最短距离，如果路径不存在，则输出 impossible。

数据保证图中不存在负权回路。

输入格式第一行包含三个整数 n,m,k。

接下来 m 行，每行包含三个整数 x,y,z，表示存在一条从点 x 到点 y 的有向边，边长为 z。

接下来 k 行，每行包含两个整数 x,y，表示询问点 x 到点 y 的最短距离。

输出格式共 k 行，每行输出一个整数，表示询问的结果，若询问两点间不存在路径，则输出 impossible。

数据范围
1≤n≤200,1≤k≤n2,1≤m≤20000,图中涉及边长绝对值均不超过 10000。
*/
//带负权值的最短路径
namespace Floyd {
    const int N = 210, INF = 1e9;

    int n, m, Q;
    int d[N][N];

    void floyd()
    {
        for (int k = 1; k <= n; k ++ )
            for (int i = 1; i <= n; i ++ )
                for (int j = 1; j <= n; j ++ )
                    d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
    }

    int main()
    {
        scanf("%d%d%d", &n, &m, &Q);

        for (int i = 1; i <= n; i ++ )
            for (int j = 1; j <= n; j ++ )
                if (i == j) d[i][j] = 0;
                else d[i][j] = INF;

        while (m -- )
        {
            int a, b, c;
            scanf("%d%d%d", &a, &b, &c);
            d[a][b] = min(d[a][b], c);
        }

        floyd();

        while (Q -- )
        {
            int a, b;
            scanf("%d%d", &a, &b);

            int t = d[a][b];
            if (t > INF / 2) puts("impossible");
            else printf("%d\n", t);
        }

        return 0;
    }
}

//每件物品只有一个
namespace bag_01 {
    const int N = 1010;

    int n, m;
    int v[N], w[N];
    int f[N];

    int main()
    {
        cin >> n >> m;

        for (int i = 1; i <= n; i ++ ) cin >> v[i] >> w[i];

        for (int i = 1; i <= n; i ++ )
            for (int j = m; j >= v[i]; j -- )
                f[j] = max(f[j], f[j - v[i]] + w[i]);

        cout << f[m] << endl;

        return 0;
    }
}

//每件物品无限
namespace bag_all {
    const int N = 1010;

    int n, m;
    int v[N], w[N];
    int f[N];

    int main()
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i ++ ) cin >> v[i] >> w[i];

        for (int i = 1; i <= n; i ++ )
            for (int j = v[i]; j <= m; j ++ )
                f[j] = max(f[j], f[j - v[i]] + w[i]);

        cout << f[m] << endl;

        return 0;
    }
}

//物品有限，每件s个
namespace multiple_knapsack1 {
    const int N = 110;

    int n, m;
    int v[N], w[N], s[N];
    int f[N][N];

    int main()
    {
        cin >> n >> m;

        for (int i = 1; i <= n; i ++ ) cin >> v[i] >> w[i] >> s[i];

        for (int i = 1; i <= n; i ++ )
            for (int j = 0; j <= m; j ++ )
                for (int k = 0; k <= s[i] && k * v[i] <= j; k ++ )
                    f[i][j] = max(f[i][j], f[i - 1][j - v[i] * k] + w[i] * k);

        cout << f[n][m] << endl;
        return 0;
    }
}

//多重背包二进制优化
namespace multiple_knapsack2 {
    const int N = 12010, M = 2010;

    int n, m;
    int v[N], w[N];
    int f[M];

    int main()
    {
        cin >> n >> m;

        int cnt = 0;
        for (int i = 1; i <= n; i ++ )
        {
            int a, b, s;
            cin >> a >> b >> s;
            int k = 1;
            while (k <= s)
            {
                cnt ++ ;
                v[cnt] = a * k;
                w[cnt] = b * k;
                s -= k;
                k *= 2;
            }
            if (s > 0)
            {
                cnt ++ ;
                v[cnt] = a * s;
                w[cnt] = b * s;
            }
        }

        n = cnt;

        for (int i = 1; i <= n; i ++ )
            for (int j = m; j >= v[i]; j -- )
                f[j] = max(f[j], f[j - v[i]] + w[i]);

        cout << f[m] << endl;

        return 0;
    }
}

//分成若干组，每组只能选一个
namespace grouped_knapsack {
    const int N = 110;

    int n, m;
    int v[N][N], w[N][N], s[N];
    int f[N];

    int main()
    {
        cin >> n >> m;

        for (int i = 1; i <= n; i ++ )
        {
            cin >> s[i];
            for (int j = 0; j < s[i]; j ++ )
                cin >> v[i][j] >> w[i][j];
        }

        for (int i = 1; i <= n; i ++ )
            for (int j = m; j >= 0; j -- )
                for (int k = 0; k < s[i]; k ++ )
                    if (v[i][k] <= j)
                        f[j] = max(f[j], f[j - v[i][k]] + w[i][k]);

        cout << f[m] << endl;

        return 0;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
