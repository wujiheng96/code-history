#include <iostream>
#include <string>
#include <vector>
using namespace std;

//判断是否回文
bool check_huiwen(vector <int>* arr)
{
    int len=arr->size();
    for (int i=0;(arr+i)<(arr+len-1-i);i++){
        if((*arr)[i]!=(*arr)[len-i-1]){
            return false;
        }
    }
    return true;
}

//操作函数，进行N进制加法
void change(vector <int>* arr , int N)
{
    int len=arr->size();
    vector <int> npc(len);
    for (int i=0;i<len;i++){
        npc[i]=arr->at(len-i-1);
    }
    int carry=0;
    for (int i=0;i<len;i++){
        (*arr)[i]+=npc[i];
        (*arr)[i]+=carry;
        carry=(*arr)[i]/N;
        (*arr)[i]%=N;
    }
    if(carry!=0){
        arr->push_back(carry);
    }
}

//主函数
int main() {
  int N;
  string M;
  cin >> N >> M;
  vector<int> arr(M.length());

  // 将字符串类型转换为数组类型
  // 便于进行N进制加法操作
  for (int i = 0; i < M.length(); i++) {
    if (M[i] >= '0' && M[i] <= '9') {
      arr[i] = M[i] - '0';
    } else if (M[i] >= 'a' && M[i] <= 'f') {
      arr[i] = M[i] - 'a' + 10;
    } else {
      arr[i] = M[i] - 'A' + 10;
    }
  }
  int step = 0;

  // 判断本身是否为回文，再进行操作
  if (check_huiwen(&arr)) {
  } else {
    while (step <= 30) {
      step++;
      // 进行N进制加法
      change(&arr,N);
      if (check_huiwen(&arr))
        break;
    }
  }
  if (step <= 30)
    cout << "STEP=" << step << '\n';
  else
    cout << "Impossible!" << '\n';
  return 0;
}