#include <stdio.h>
#include <string.h>
#include <stdlib.h>
   
#define N 65536
#define MAXLEN 105
   
int f[N]; // 存储阶乘结果
char a[MAXLEN]; // 存储表达式
int flag; // 标记是否有除零错误
   
// 递归式快速幂
int power(int x, int y) 
{
    int temp;
    if (y == 0)
        return 1;
    temp = power(x, (y/2));
    if (y % 2 == 0)
        return (temp * (long long)temp) % N;
    else
    {
        if (y > 0)
            return ((long long)x * temp * temp) % N;
        else
            return (((long long)temp * temp) / x) % N;
    }
}
   
// 将字符串的一段转换为整数
int zhuan(int l, int r)
{
    int sum = 0;
    for (int i = l; i <= r; i++)
        sum = sum * 10 + a[i] - '0';
    return sum;
}
   
// 递归计算表达式的值
int cal(int l, int r)
{
    int pos1 = -1, pos2 = -1, pos3 = -1, pos4 = -1;
    for (int i = l; i <= r; i++)
    {
        if (a[i] == '+' || a[i] == '-') pos1 = i;
        if (a[i] == '*' || a[i] == '/') pos2 = i;
        if (a[i] == '^') pos3 = i;
        if (a[i] == '!') pos4 = i;
    }
       
    if (pos1 == -1 && pos2 == -1 && pos3 == -1 && pos4 == -1)
        return zhuan(l, r);
    else if (pos1 != -1)
    {
        if (a[pos1] == '+')
            return (cal(l, pos1-1) + cal(pos1+1, r)) % N;
        else
            return cal(l, pos1-1) - cal(pos1+1, r) % N; // 防止负数
    }
    else if (pos2 != -1)
    {
        if (a[pos2] == '*')
            return ((long long)cal(l, pos2-1) * cal(pos2+1, r)) % N;
        else
        {
            int divisor = cal(pos2+1, r);
            if (divisor == 0)
            {
                flag = 1;
                return 0; // 返回值不重要，因为flag标记了错误
            }
            else
                return (cal(l, pos2-1) / divisor) % N;
        }
    }
    else if (pos3 != -1)
    {
        return power(cal(l, pos3-1), cal(pos3+1, r));
    }
    else if (pos4 != -1)
    {
        int value = cal(l, pos4-1);
        return f[value];
    }
    return 0;
}
   
int main()
{
    int T;
    scanf("%d", &T);
       
    // 预计算阶乘结果
    f[0] = 1;
    for (int i = 1; i < N; i++)
        f[i] = ((long long)f[i-1] * i) % N;
       
    while (T--)
    {
        scanf("%s", a);
        flag = 0;
        int res = cal(0, strlen(a)-1);
        if (!flag)
            printf("%d\n", res);
        else
            printf("ArithmeticException\n");
    }
    return 0;
}
#if 0
        时光依旧，岁月匆匆。转眼间，曾经的少年郭嘉烜已经长大成人，考上了一所优秀的大学——兰州大学。在经历了一年来自牛顿、莱布尼茨、拉普拉斯的精神洗礼后，他终于决定回到小学，重新回到加减乘除的怀抱中。

Input
第一行，一个整数T (1≤T≤100000)，表示案例的个数。

接下来的T行，每行一个字符串（长度小于等于100），字符串仅由0-9、+、-、*、/、^、!字符组成，数字表示一个数值，范围为[0,9]，且数字不存在前导零，其他符号表示一种运算规则，规则的描述如下：

+：数字1 +数字2 =两个数字之和，+号的优先级为1

-：数字1 -数字2 =两个数字之差，-号的优先级为1

*：数字1 *数字2 =两个数字之积，*号的优先级为2

/：数字1 /数字2 =两个数字之商（舍去小数），/号的优先级为2

^：数字1 ^数字2 =数字1的数字2次方，^号的优先级为3

!：数字1 ! =数字1的阶乘，!号的优先级为4

按照优先级从高到低的顺序依次计算，同级运算时，从左到右依次计算。

输入保证对于每个字符串，满足上述条件，一行输入，以换行符结束。保证式子的表达式语义正确。特别的，一切数值计算均受限于模65536的数域，即每一步运算都要对65536取模，取模的规则同C语言规范。同时，任意数的0次方等于1。
Output
T行，T个整数。

每行输出对应案例表达式运算的结果，如遇到除以0的算数错误，请输出ArithmeticException。
Sample 1
Inputcopy	Outputcopy
1
4*3/2^0+9
21
优先计算2!=2，之后以前一步的结果继续计算2!=2遇到换行符结束运算并输出
Sample 2
Inputcopy	Outputcopy
2
2!!
3/2^4^4
2
ArithmeticException
优先计算2^4^4，由于其结果对65536取模为0，因此下一步运算变成3/0从而产生ArithmeticException
Note
建议使用C/C++解答本题。
#endif