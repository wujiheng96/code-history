#include <iostream>
using namespace std;
int main() {
  int N;
  cin >> N;
  int count = 0;
  int k1;
  cin >> k1;
  int k2, s = 0;
  for (int i = 0; i < N - 1; i++) {
    cin >> k2;
    if (k1 < k2) {
      s = 1;
    } else if (k1 > k2 && s == 1) {
      count++;
      s = 0;
    }
    k1 = k2;
  }
  cout << count << endl;
  return 0;
}
#if 0
化而为鸟，其名为鹏。鹏之背，不知其几千里也。

——《庄子·逍遥游》
HtBest的小鲲长大变成了大鹏，大鹏在天际翱翔，看到了一片绵延的山脉，每座山都有自己的高度，大鹏想穿过这片山脉。由于他只能紧贴地面飞行，他想知道他一共要翻越几次大山（上升->平飞->下降，算一次，其中平飞可以没有），初始时，大鹏在山脉的左端。

Input
第一行一个正整数n，表示山脉被分为n段。
第二行有n个正整数ai两两之间用空格分开，ai表示山脉第i段的高度。
Output
一行，包含一个正整数，表示大鹏需要翻越几次大山。
Sample 1
Inputcopy	Outputcopy
3
1 2 1 
1
大鹏先上升一次，再下降一次，共翻越1次。  
Sample 2
Inputcopy	Outputcopy
3
3 1 2
0
大鹏先下降一次，再上升一次，共翻越0次。  
Sample 3
Inputcopy	Outputcopy
3
1 2 3
0
大鹏只需要上升一次，不需要下降，共翻越0次。  
Note
对于100%的测试数据：
1 ≤ n ≤ 1000000
1 ≤ ai ≤ 1000000000
数据量较大，注意使用更快的输入输出方式。
#endif