#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char s[15];
    scanf("%s",s);
    char *flag=strstr(s,"//");
    if(flag!=NULL){
            *flag='\0';
    }
    if(s[0]!='\0'){
        printf("%s\n",s);
    }
    else {
        printf("null");
    }
    return 0;
}
#if 0
链接：https://ac.nowcoder.com/acm/contest/128675/A
来源：牛客网

小橘是一个水果编译器，对于一个字符串 
𝑠
s，她会忽略从第一个连续的 
‘//’
‘//’ 开始到字符串末尾的内容，特别地，如果字符串以 
‘//’
‘//’ 开头，则小橘会忽略整个字符串。
现在给定一个仅由小写字母和字符 
‘/’
‘/’ 组成的字符串 
𝑠
s，请你输出小橘看见的内容，即字符串 
𝑠
s 删去被忽略的后缀得到的字符串；如果小橘没看到任何内容，即小橘忽略整个字符串时，则输出 
null
null。

【名词解释】
字符串的后缀：从字符串的最后一个字符开始，向前连续取若干个字符得到的字符串。
输入描述:
第一行输入一个长度为 
∣
𝑠
∣
∣s∣ 仅由小写字母和字符 
‘/’
‘/’ 组成的字符串 
𝑠
(
1
≤
∣
𝑠
∣
≤
10
)
s(1≤∣s∣≤10)，代表给定字符串。
输出描述:
输出一个字符串，表示小橘看见的内容，如果该内容为空，则输出 
null
null。
示例1
输入
复制
abc//abc
输出
复制
abc
示例2
输入
复制
citrus
输出
复制
citrus
示例3
输入
复制
//hello
输出
复制
null
#endif