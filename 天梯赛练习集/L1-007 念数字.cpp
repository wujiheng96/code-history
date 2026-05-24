#include <iostream>
using namespace std;
char pinyin[10][7] = {"ling", "yi",  "er", "san", "si",
                      "wu",   "liu", "qi", "ba",  "jiu"};
int main() {
  char c;
  c = getchar();
  if (c == '-') {
    cout << "fu" ;
  } else {
    cout << pinyin[c - '0'];
  }
  while ((c = getchar()) != '\n') {
    cout << " ";
    if (c == '-') {
      cout << "fu";
    } else {
      cout << pinyin[c - '0'];
    }
  }
  return 0;
}