#include <iostream>
using namespace std;

typedef int ElemType;

//栈的链式结构实现
struct Stack 
{
    ElemType data;
    struct Stack *next;
};

//栈的链式结构-初始化
Stack* initStack()
{
    Stack *s = (Stack*)malloc(sizeof(Stack));
    s->data = 0;
    s->next = NULL;
    return s;
}

//栈的链式结构实现-判断栈是否为空
int isEmpty(Stack *s)
{
    if(s->next == NULL)
    {
        cout<<"Is empty!\n";
        return 1;
    }
    return 0;
}

//栈的链式结构实现-进栈/压栈
int push(Stack *s, ElemType e)
{
    Stack *p = (Stack*)malloc(sizeof(Stack));
    p->data = e;
    p->next = s->next;
    s->next = p;
    return 1;
}

//栈的链式结构实现-出栈
int pop(Stack* s, ElemType *e)
{
    if(s->next == NULL)
    {
        cout<<"Is empty!\n";
        return 0;
    }
    *e = s->next->data;
    Stack *q = s->next;
    s->next = q->next;
    free(q);
    return 1;
}

//栈的链式结构实现-获取栈顶元素
int getTop (Stack* s, ElemType *e)
{
    if(s->next == NULL)
    {
        cout<<"Is empty!\n";
        return 0;
    }
    *e = s->next->data;
    return 1;
}

int main()
{
    Stack *s = initStack();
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