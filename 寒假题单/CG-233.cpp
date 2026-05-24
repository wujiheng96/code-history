#include <iostream>
#include <string>
#include <vector>
using namespace std;

string multiply(string num1, string num2) {
    // 特殊情况：有一个数是0，直接返回0
    if (num1 == "0" || num2 == "0") {
        return "0";
    }

    int m = num1.size();
    int n = num2.size();
    // 结果数组，长度为m+n，初始化为0（最多m+n位）
    vector<int> res(m + n, 0);

    // 从右往左遍历每一位（模拟竖式乘法）
    for (int i = m - 1; i >= 0; --i) {
        int digit1 = num1[i] - '0'; // 字符转数字
        for (int j = n - 1; j >= 0; --j) {
            int digit2 = num2[j] - '0';
            // 乘积累加到对应位置：i+j+1是个位位置，i+j是十位位置（进位）
            res[i + j + 1] += digit1 * digit2;
        }
    }

    // 处理进位
    for (int i = m + n - 1; i > 0; --i) {
        res[i - 1] += res[i] / 10; // 进位加到前一位
        res[i] = res[i] % 10;      // 当前位保留余数
    }

    // 转换为字符串（跳过前导零）
    string result;
    int start = 0;
    // 找到第一个非零位
    while (start < res.size() && res[start] == 0) {
        start++;
    }
    // 拼接结果
    for (int i = start; i < res.size(); ++i) {
        result += (res[i] + '0'); // 数字转字符
    }

    return result;
}

// 测试示例
int main() {
    int T;
    cin>>T;
    for (int i=0;i<T;i++){
        string num1, num2;
        cin >> num1;
        cin >> num2;
        string ans = multiply(num1, num2);
        cout <<  ans << endl;
    }
    return 0;
}