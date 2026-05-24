#include <stdio.h>
#include <ctype.h>

// 表达式求值函数
int expression(char *s, int *i);

// 因子：数字或括号表达式
int factor(char *s, int *i) {
    int result;
    
    // 处理负号
    if (s[*i] == '-') {
        (*i)++;
        result = -factor(s, i);
        return result;
    }
    
    // 处理括号
    if (s[*i] == '(') {
        (*i)++; // 跳过'('
        result = expression(s, i);
        (*i)++; // 跳过')'
        return result;
    }
    
    // 读取数字
    result = 0;
    while (isdigit(s[*i])) {
        result = result * 10 + (s[*i] - '0');
        (*i)++;
    }
    return result;
}

// 幂运算（^）右结合
int power(char *s, int *i) {
    int left = factor(s, i);
    
    if (s[*i] == '^') {
        (*i)++;
        int right = power(s, i); // 右结合，递归调用power
        // 计算幂
        int result = 1;
        for (int k = 0; k < right; k++) {
            result *= left;
        }
        return result;
    }
    
    return left;
}

// 乘除法
int term(char *s, int *i) {
    int left = power(s, i);
    
    while (s[*i] == '*' || s[*i] == '/') {
        char op = s[*i];
        (*i)++;
        int right = power(s, i);
        
        if (op == '*') {
            left = left * right;
        } else {
            left = left / right; // 整除
        }
    }
    
    return left;
}

// 加减法（整个表达式）
int expression(char *s, int *i) {
    int left = term(s, i);
    
    while (s[*i] == '+' || s[*i] == '-') {
        char op = s[*i];
        (*i)++;
        int right = term(s, i);
        
        if (op == '+') {
            left = left + right;
        } else {
            left = left - right;
        }
    }
    
    return left;
}

int main() {
    char s[35];
    fgets(s, 35, stdin);
    
    int i = 0;
    int result = expression(s, &i);
    
    printf("%d\n", result);
    
    return 0;
}
#if 0
给出一个表达式,其中运算符仅包含+,-,*,/,^（加 减 乘 整除 乘方）要求求出表达式的最终值

数据可能会出现括号情况，还有可能出现多余括号情况

数据保证不会出现
≥
2
31
的答案
数据保证不会出现≥2 
31
 的答案

数据可能会出现负数情况

Input
仅一行，即为表达式
Output
仅一行，既为表达式算出的结果
Sample 1
Inputcopy	Outputcopy
(2+2)^(1+1)
16
Note
表达式总长度
≤
30
表达式总长度≤30
#endif