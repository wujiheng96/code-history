#include <stdio.h>
#include <string.h>

#define MOD 10000  // 仅保留最后4位

int main() {
    char expr[1000000];  // 存储输入表达式（足够容纳10万运算符+数字）
    fgets(expr, sizeof(expr), stdin);
    
    int total = 0;       // 最终加法总和
    int current_mul = 1; // 当前乘法项的结果（初始为1，乘法单位元）
    long long num = 0;   // 临时存储当前解析的数字（用long long避免解析时溢出）
    
    // 遍历表达式的每个字符
    for (int i = 0; expr[i] != '\0' && expr[i] != '\n'; i++) {
        if (expr[i] >= '0' && expr[i] <= '9') {
            // 解析数字：处理多位数（如12345 = 1*10 + 2 → 12*10 +3 → ...）
            num = num * 10 + (expr[i] - '0');
            // 数字解析时也取模，避免num过大
            num %= MOD;
        } else if (expr[i] == '*' || expr[i] == '+') {
            // 遇到运算符：先把当前数字乘入current_mul
            current_mul = (current_mul * (num % MOD)) % MOD;
            num = 0; // 重置数字缓存
            
            // 遇到加号：当前乘法项结束，累加到total，重置current_mul
            if (expr[i] == '+') {
                total = (total + current_mul) % MOD;
                current_mul = 1;
            }
        }
    }
    
    // 处理最后一个乘法项（表达式末尾没有运算符的情况）
    current_mul = (current_mul * (num % MOD)) % MOD;
    total = (total + current_mul) % MOD;
    
    // 输出结果（前导0不输出，结果为0时输出0）
    printf("%d\n", total);
    
    return 0;
}
#if 0
给定一个只包含加法和乘法的算术表达式，请你编程计算表达式的值。

Input
输入仅有一行，为需要你计算的表达式，表达式中只包含数字、加法运算符“+”和乘法运算符“*”，且没有括号。
所有参与运算的数字均为 0 到 231-1 之间的整数。
输入数据保证这一行只有0~9、+、*这12种字符。
Output
输出只有一行，包含一个整数，表示这个表达式的值。注意：当答案长度多于4位时，请只输出最后4位，前导0不输出。



Sample 1
Inputcopy	Outputcopy
1+1*3+4
8
计算的结果为8，直接输出8。 
Sample 2
Inputcopy	Outputcopy
1+1234567890*1
7891
计算的结果为1234567891，输出后4位，即7891。 
Sample 3
Inputcopy	Outputcopy
1+1000000003*1
4
计算的结果为1000000004，输出后4位，即4。 
Note
对于30%的数据，0≤表达式中加法运算符和乘法运算符的总数≤100；
对于80%的数据，0≤表达式中加法运算符和乘法运算符的总数≤1000；
对于100%的数据，0≤表达式中加法运算符和乘法运算符的总数≤100000。
#endif