#include <cstring>
#include <iostream>

using namespace std;

// 字符串转换为数组并反转
void reserved1(char M[], int arr[], int len_M, int N) {
  for (int i = 0; len_M > 0; i++) {
    if (M[len_M - 1] >= 'A' && M[len_M - 1] <= 'F') {
      arr[i] = M[len_M - 1] - 'A' + 10;
      len_M--;
    } else {
      arr[i] = M[len_M - 1] - '0';
      len_M--;
    }
  }
}

// 数组反转函数
void reserved2(int arr[], int npc[], int len) {
  int i, j;
  for (i = 0, j = len - 1; j >= 0; i++, j--) {
    npc[j] = arr[i];
  }
}

// 数组N进制相加
void add(int arr[], int npc[], int N, int *len) {
  int carry = 0;
  for (int i = 0; i < *len; i++) {
    arr[i] += npc[i];
    arr[i] += carry;
    carry = arr[i] / N;
    arr[i] %= N;
  }
  if (carry != 0) {
    arr[*len] = carry;
    (*len)++;
  }
}

// 操作函数
void changed(int arr[], int *len, int N) {
  int npc[50];
  reserved2(arr, npc, *len);
  add(arr, npc, N, len);
}

// 判断字符串是否为回文数
bool isHuiwen(int arr[], int len) {
  for (int i = 0, j = len - 1; i <= j; i++, j--) {
    if (arr[i] != arr[j]) {
      return false;
    }
  }
  return true;
}

// 主函数
int main() {
  int N;
  cin >> N;
  char M[50];
  cin >> M;
  int len = strlen(M);
  int arr[50];
  reserved1(M, arr, len, N);
  int count = 0;
  while (1) {
    if (isHuiwen(arr, len)) {
      cout << "STEP=" << count << endl;
      break;
    }
    changed(arr, &len, N);
    count++;
    if (count>30) {
      cout << "Impossible!" << endl;
      break;
    }
  }
  return 0;
}