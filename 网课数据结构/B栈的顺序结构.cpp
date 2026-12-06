#include <iostream>
using namespace std;

#define MAXSIZE 100
typedef int ElemType;

//栈的顺序结构实现
//先进后出
struct Stack 
{
    ElemType *data;
    int top;
};

//栈的顺序结构-初始化-动态内存分配
Stack* initStack()
{
    Stack* s = (Stack*)malloc(sizeof(Stack));
    s->data = (ElemType*)malloc(sizeof(ElemType)*MAXSIZE);
    s->top = -1;
    return s;
}

//判断栈是否为空
int isEmpty(Stack *s)
{
    if(s->top == -1)
    {
        cout<<"Empty\n";
        return 1;
    }
    return 0;
}

//栈的顺序结构-进栈/压栈
int push(Stack *s, ElemType e)
{
    if(s->top >= MAXSIZE - 1)
    {
        cout<<"Is full!\n";
        return 0;
    }
    s->top++;
    s->data[s->top] = e;
    return 1;
}

//栈的顺序结构-出栈
ElemType pop(Stack *s, ElemType *e)
{
    if(s->top == -1)
    {
        cout<<"Is empty!.\n";
        return 0;
    }
    *e = s->data[s->top];
    s->top--;
    return 1;
}

//栈的顺序结构-获得栈顶元素
int getTop(Stack *s, ElemType *e)
{
    if(s->top == -1)
    {
        cout<<"Is empty!\n";
        return 0;
    }
    *e = s->data[s->top];
    return 1;
}

int main()
{
    Stack* s=initStack();
    push(s,10);
    push(s,20);
    push(s,30);
    ElemType e;
    pop(s,&e);
    cout<<e<<'\n';
    getTop(s,&e);
    cout<<e<<'\n';
    return 0;
}