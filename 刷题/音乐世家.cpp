#include <iostream>
#include <limits.h>
using namespace std;
int main() {
  int n, m;
  cin >> n;
  int *arr = (int *)malloc(n * sizeof(int));
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  cin >> m;
  int *npc = (int *)malloc(m * sizeof(int));
  for (int i = 0; i < m; i++) {
    cin >> npc[i];
  }
  int difference_min = INT_MAX;
  for (int i = 0; i <= m - n; i++) {
    int difference = 0;
    for (int j = 0; j < n; j++) {
      difference += (arr[j] - npc[i + j]) * (arr[j] - npc[i + j]);
    }
    if (difference < difference_min) {
      difference_min = difference;
      if (difference_min == 0) {
        break;
      }
    }
  }
  cout << difference_min << endl;
  return 0;
}

#if 0
链接：https://ac.nowcoder.com/acm/problem/13222
来源：牛客网

题目描述 
美团外卖的品牌代言人袋鼠先生最近正在进行音乐研究。他有两段音频，每段音频是一个表示音高的序列。现在袋鼠先生想要在第二段音频中找出与第一段音频最相近的部分。

具体地说，就是在第二段音频中找到一个长度和第一段音频相等且是连续的子序列，使得它们的 difference 最小。两段等长音频的 difference 定义为：
difference = SUM((a[i] - b[i])2 )(1 ≤ i ≤ n),其中SUM()表示求和
其中 n 表示序列长度，a[i], b[i]分别表示两段音频的音高。现在袋鼠先生想要知道，difference的最小值是多少？数据保证第一段音频的长度小于等于第二段音频的长度。
输入描述:
第一行一个整数n(1 ≤ n ≤ 1000)，表示第一段音频的长度。
第二行n个整数表示第一段音频的音高（0 ≤ 音高 ≤ 1000）。
第三行一个整数m(1 ≤ n ≤ m ≤ 1000)，表示第二段音频的长度。
第四行m个整数表示第二段音频的音高（0 ≤ 音高 ≤ 1000）。
输出描述:
输出difference的最小值
示例1
输入
复制
2
1 2
4
3 1 2 4
输出
复制
0
#endif