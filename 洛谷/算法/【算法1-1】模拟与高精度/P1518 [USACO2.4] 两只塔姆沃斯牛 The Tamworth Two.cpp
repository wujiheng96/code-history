#include <iostream>
#include <string>
#include <vector>

using namespace std;

vector<string> arr(12, "************");
vector<vector<int>> F_road(12, vector<int>(12, -1));
vector<vector<int>> C_road(12, vector<int>(12, -1));

int imiation(char c, int &i, int &j, int &direction) {

  int key = C_road[i][j];
  if (c == 'F') {
    key = F_road[i][j];
  }

  if (c == 'C') {
    C_road[i][j] = direction;
  }

  else {
    F_road[i][j] = direction;
  }

  if (direction == 0) {
    if (arr[i - 1][j] == '*') {
      direction = 1;
    }

    else {
      i--;
    }
  }

  else if (direction == 1) {
    if (arr[i][j + 1] == '*') {
      direction = 2;
    }

    else {
      j++;
    }
  }

  else if (direction == 2) {
    if (arr[i + 1][j] == '*') {
      direction = 3;
    }

    else {
      i++;
    }
  }

  else if (direction == 3) {
    if (arr[i][j - 1] == '*') {
      direction = 0;
    }

    else {
      j--;
    }
  }

  if (key != direction) {
    return 1;
  }

  return 0;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string s;
  for (int i = 0; i < 10; i++) {
    cin >> s;
    for (int j = 0; j < 10; j++) {
      arr[i + 1][j + 1] = s[j];
    }
  }

  int pos_a1 = 0, pos_a2 = 0, pos_b1 = 0, pos_b2 = 0;
  int direction_C = 0;
  int direction_F = 0;
  for (int i = 1; i < 11; i++) {
    for (int j = 1; j < 11; j++) {
      if (arr[i][j] == 'C') {
        pos_a1 = i;
        pos_a2 = j;
      }

      else if (arr[i][j] == 'F') {
        pos_b1 = i;
        pos_b2 = j;
      }
    }
  }

  int flag1 = 1, flag2 = 1;
  int time = 0;
  int flag = 0;
  while (!(pos_a1 == pos_b1 && pos_a2 == pos_b2)) {
    flag1 = imiation('C', pos_a1, pos_a2, direction_C);
    flag2 = imiation('F', pos_b1, pos_b2, direction_F);

    if (flag1 == 0 && flag2 == 0) {
      flag = 1;
      break;
    }

    time++;
  }

  if (flag == 0) {
    cout << time << '\n';
  } else {
    cout << 0 << '\n';
  }

  return 0;
}

/*
#include <iostream>
#include <vector>
#include <string>
using namespace std;

// 迷宫，外围一圈*作为边界
vector<string> arr(12, "************");
// vis[cx][cy][dirC][fx][fy][dirF]
bool vis[12][12][4][12][12][4] = {false};

// 移动函数：传入位置引用、方向引用，只负责移动，不做循环判断
void moveOne(int &i, int &j, int &dir, const vector<string>& mp)
{
    // dir:0上，1右，2下，3左
    if(dir == 0)
    {
        if(mp[i-1][j] == '*')
            dir = 1;
        else
            i--;
    }
    else if(dir == 1)
    {
        if(mp[i][j+1] == '*')
            dir = 2;
        else
            j++;
    }
    else if(dir == 2)
    {
        if(mp[i+1][j] == '*')
            dir = 3;
        else
            i++;
    }
    else if(dir == 3)
    {
        if(mp[i][j-1] == '*')
            dir = 0;
        else
            j--;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    for(int i = 0; i < 10; ++i)
    {
        cin >> s;
        for(int j = 0; j < 10; ++j)
        {
            arr[i+1][j+1] = s[j];
        }
    }

    int cx, cy, fx, fy;
    int dirC = 0, dirF = 0; //初始方向都是向上0
    for(int i = 1; i <= 10; ++i)
    {
        for(int j = 1; j <= 10; ++j)
        {
            if(arr[i][j] == 'C')
            {
                cx = i; cy = j;
            }
            if(arr[i][j] == 'F')
            {
                fx = i; fy = j;
            }
        }
    }

    int time = 0;
    while(true)
    {
        // 判断相遇
        if(cx == fx && cy == fy)
        {
            cout << time << endl;
            return 0;
        }
        // 判断整体状态重复：全局循环，永远遇不到
        if(vis[cx][cy][dirC][fx][fy][dirF])
        {
            cout << 0 << endl;
            return 0;
        }
        // 标记当前整体状态
        vis[cx][cy][dirC][fx][fy][dirF] = true;

        // 同时移动C、F
        moveOne(cx, cy, dirC, arr);
        moveOne(fx, fy, dirF, arr);

        time++;
    }

    return 0;
}
*/