#include <iostream>
#include <string>
using namespace std;

typedef int ElemType;

#define MAXSIZE 100

struct Stack 
{
    ElemType *data;
    int top;
};

enum contentType
{
    LEFT_PARE, RIGHT_PARE,
    ADD, SUB, MUL, DIV, MOD,
    EOS, NUM
};

string expr = "x/(i-j)*y";

//初始化
Stack* initStack()
{
    Stack *s = (Stack*)malloc(sizeof(Stack));
    s->data = (ElemType*)malloc(sizeof(ElemType) * MAXSIZE);
    s->top = -1;
    return s;
}

//判断栈是否为空
int isEmpty(Stack *s)
{
    if (s->top == -1)
    {
        cout<<"Is empty!\n";
        return 1;
    }
    return 0;
}

//进栈/压栈
int push(Stack *s, ElemType e)
{
    if (s->top >= MAXSIZE - 1)
    {
        cout<<"IS full!\n";
        return 0;
    }
    s->top++;
    s->data[s->top] = e;
    return 1;
}

//出栈
int pop (Stack* s, ElemType *e)
{
    if(s->top == -1)
    {
        cout<<"Is empty\n";
        return 0;
    }
    *e = s->data[s->top];
    s->top--;
    return 1;
}

//获取栈顶元素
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

contentType getToken (char *symbol, int *index)
{
    *symbol = expr[*index];
    *index = *index + 1;
    switch(*symbol)
    {
        case '(':
        return LEFT_PARE;
        case ')':
        return RIGHT_PARE;
        case '+':
        return ADD;
        case '-':
        return SUB;
        case '*':
        return MUL;
        case '/':
        return DIV;
        case '%':
        return MOD;
        case '\0':
        return EOS;
        default:
        return NUM;
    }
}

int print_token(contentType token)
{
    switch(token)
    {
        case ADD:
        cout<<'+';
        break;
        case SUB:
        cout<<'-';
        break;
        case MUL:
        cout<<'*';
        break;
        case DIV:
        cout<<'/';
        break;
        case MOD:
        cout<<'%';
        break;
        default:
        return 0;
    }
    return 1;
}

void postfix(Stack *s)
{
    push(s,EOS);
    int in_stack[] = {0,19,12,13,13,13,0};
    int out_stack[] = {20,19,12,12,13,13,0};
    contentType token;
    int index = 0;
    s->data[0] = EOS;
    char symbol;
    ElemType e;

    token = getToken(&symbol, &index);

    while (token != EOS)
    {
        if(token == NUM)
        {
            cout<<symbol;
        }
        else if(token == RIGHT_PARE)
        {
            while (s->data[s->top] != LEFT_PARE)
            {
                pop(s, &e);
                print_token((contentType)e );
            }
            pop(s,&e);
        }
        else 
        {
            while (in_stack[s->data[s->top]] >= out_stack[(int)token])
            {
                pop(s, &e);
                print_token((contentType)e);
            }
            push(s, token);
        }
        token = getToken(&symbol, &index);
    }
    while (s->data[s->top] != EOS)
    {
         pop(s, &e);
        print_token((contentType)e);
    }
}

int main()
{
    Stack *s = initStack();
    cout<<expr<<'\n';
    postfix(s);
    return 0;
}