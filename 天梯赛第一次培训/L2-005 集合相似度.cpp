#include <algorithm>
#include <iomanip>
#include <iostream>

using namespace std;

int npc[10005];
// 结构体储存每组数据
typedef struct student {
  int count;
  int a[10005];
} ss;

// 删去重复的元素
int change(int arr[], int count) {
  int flag = arr[0];
  int count_new = 0;
  npc[count_new] = arr[0];
  count_new++;
  for (int i = 1; i < count; i++) {
    if (arr[i] != flag) {
      npc[count_new] = arr[i];
      count_new++;
      flag = arr[i];
    }
  }
  if (count_new != count) {
    for (int i = 0; i < count_new; i++) {
      arr[i] = npc[i];
    }
  }
  return count_new;
}

//重复元素计算函数
int calculate(int a[], int count1, int b[], int count2) {
  int p = 0, q = 0;
  int count = 0;
  while (p < count1 && q < count2) {
    if (a[p] == b[q]) {
      count++;
      p++;
      q++;
    } else if (a[p] > b[q]) {
      q++;
    } else {
      p++;
    }
  }
  return count;
}

// 主函数
int main() {
  int N;
  cin >> N;
  ss *arr = (ss *)malloc(N * sizeof(ss));
  for (int i = 0; i < N; i++) {
    cin >> arr[i].count;
    for (int j = 0; j < arr[i].count; j++) {
      cin >> arr[i].a[j];
    }
    sort(arr[i].a, arr[i].a + arr[i].count);
    // 删去重复的元素
    arr[i].count = change(&arr[i].a[0], arr[i].count);
  }
  int M;
  cin >> M;
  while (M--) {
    int m, n;
    cin >> m >> n;
    m--;
    n--;
    // 计算重复的数字有哪些
    int Nc = calculate(&arr[m].a[0], arr[m].count, &arr[n].a[0], arr[n].count);
    int Nt = arr[m].count + arr[n].count - Nc;
    double k = Nc * 1.0 / Nt * 1.0;
    k *= 100;
    cout << fixed << setprecision(2) << k << '%' << '\n';
  }
  return 0;
}