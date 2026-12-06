#include <stdio.h>
#include <string.h>
int fuc(char *s) {
  int len = strlen(s), i;
  for (i = 0; i < len; i++) {
    if (s[i] != s[len - 1 - i])
      return 0;
  }
  return 1;
}
void jia(int n, char *s, char *c) {
  int len = strlen(s), i, jinwei = 0, j = 0, k = 0;
  char b[1000];
  for (i = 0; i < len; i++) {
    int high = i, low = len - 1 - i, l, h, sum;
    if (s[low] <= '9' && s[low] >= '0')
      l = s[low] - '0';
    else
      l = s[low] - 'A' + 10;
    if (s[high] >= 'A' && s[high] <= 'Z')
      h = s[high] - 'A' + 10;
    else
      h = s[high] - '0';
    sum = l + h + jinwei;
    jinwei = sum / n;
    b[j] = sum % n;
    j++;
  }
  if (jinwei == 1) {
    b[j] = jinwei;
    j++;
  }
  for (i = j - 1; i >= 0; i--) {
    int d = b[i];
    if (d < 10)
      c[k++] = d + '0';
    else
      c[k++] = d - 10 + 'A';
  }
  c[k] = '\0';
}
int main() {
  int n, count = 0;
  char s[1000], a[1000];
  scanf("%d", &n);
  scanf("%s", s);
  strcpy(a, s);
  while (count <= 30) {
    if (fuc(a) == 1) {
      printf("STEP=%d\n", count);
      return 0;
    }
    if (count == 30) {
      printf("Impossible!\n");
      return 0;
    }
    char c[1000];
    jia(n, a, c);
    strcpy(a, c);
    count++;
  }
  return 0;
}
#if 0
若一个数（首位不为零）从左向右读与从右向左读都一样，我们就将其称之为回文数。

例如：给定一个10进制数56，将56加56（即把56从右向左读），得到121是一个回文数。
又如：对于10进制数87：
STEP1：87+78  = 165                  STEP2：165+561 = 726

STEP3：726+627 = 1353                STEP4：1353+3531 = 4884

在这里的一步是指进行了一次N进制的加法，上例最少用了4步得到回文数4884。

写一个程序，给定一个N（2<=N<=10，N=16）进制数M，求最少经过几步可以得到回文数。如果在30步以内（包含30步）不可能得到回文数，则输出“Impossible！”


Input
两行，分别为N,M
Output
STEP=ans
Sample 1
Inputcopy	Outputcopy
9
87
STEP=6
#endif