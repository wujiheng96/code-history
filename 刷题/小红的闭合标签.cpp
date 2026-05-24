#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
for (int i=0;i<n;i++){
    char c;
    cin>>c;
    if(i==1){
        cout<<'/';
    }
    cout<<c;
}
    return 0;
}
#if 0
链接：https://ac.nowcoder.com/acm/problem/313074
来源：牛客网

题目描述 
给定一个 HTML 开始标签 
𝑠
s（不包含属性，只有标签名），请你输出其对应的闭合标签。

在 HTML 中，一个开始标签的格式为 
"<tagname>"
"<tagname>"，其中 
tagname
tagname 是标签的名称；对应的闭合标签格式为 
"</tagname>"
"</tagname>"，即在 
tagname
tagname 前添加 
"</"
"</"，末尾添加 
">"
">"。
输入描述:
第一行输入一个整数 
𝑛
(
3
≦
𝑛
≦
10
)
n(3≦n≦10)，表示字符串的长度。
第二行输入一个长度为 
𝑛
n 的字符串 
𝑠
s，表示一个 HTML 开始标签。保证 
𝑠
s 以字符 
‘<’
‘<’ 开头、以字符 
‘>’
‘>’ 结尾，且中间包含一个由小写字母组成的字符串。
输出描述:
输出一个字符串，表示对应的闭合标签。
示例1
输入
复制
5
<div>
输出
复制
</div>
说明
在这个样例中，输入的字符串 
𝑠
s 为 
"<div>"
"<div>"，对应的闭合标签为 
"</div>"
"</div>"。注意，如果你发现输入输出有丢失的情况，可能是使用的插件将标签内容清洗掉了，但这不会影响本题正常作答。
#endif