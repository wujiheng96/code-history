#include <stdio.h>
#include <stdlib.h>

typedef char ElemType;

typedef struct TreeNode {
    ElemType data;
    struct TreeNode *lchild;
    struct TreeNode *rchild;
} TreeNode;
typedef TreeNode* BiTree;

#define MAXSIZE 50
typedef struct {
    BiTree data[MAXSIZE];
    int top;
} Stack;

//栈初始化
void InitStack(Stack *s)
{
    s->top = -1;
}

//判空：空返回1，非空返回0
int isEmpty(Stack *s)
{
    return s->top == -1 ? 1 : 0;
}

//入栈
int push(Stack *s, BiTree node)
{
    if (s->top >= MAXSIZE - 1) return 0;
    s->data[++s->top] = node;
    return 1;
}

//出栈
int pop(Stack *s, BiTree *node) {
    if (isEmpty(s)) return 0;
    *node = s->data[s->top--];
    return 1;
}

//==================== 创建二叉树（#代表空节点） ====================
char str[] = "ABDH#K###E##CFI###G#J##";
int idx = 0;

void createTree(BiTree *T) {
    ElemType ch = str[idx++];
    if (ch == '#') {
        *T = NULL;
    } else {
        *T = (BiTree)malloc(sizeof(TreeNode));
        (*T)->data = ch;
        createTree(&(*T)->lchild);
        createTree(&(*T)->rchild);
    }
}

void iterPreOrder(Stack *s, BiTree T)
{
    while(T != NULL || isEmpty(s) == 0)
    {
        while(T != NULL)
        {
            printf("%c ", T->data);
            push(s, T);
            T = T->lchild;
        }
        pop(s, &T);
        T = T->rchild;
    }
}

void iterInOrder(Stack *s, BiTree T)
{
    while(T != NULL || isEmpty(s) == 0)
    {
        while(T != NULL)
        {
            push(s, T);
            T = T->lchild;
        }
        pop(s, &T);
        printf("%c ", T->data);
        T = T->rchild;
    }
}

void iterPostOrder(Stack *s, BiTree T)
{
    BiTree pre = NULL;
    while(T != NULL || isEmpty(s) == 0)
    {
        while(T != NULL)
        {
            push(s, T);
            T = T->lchild;
        }
        T = s->data[s->top]; 
        if (T->rchild == NULL || T->rchild == pre)
        {
            printf("%c ", T->data);
            pop(s, &T);
            pre = T;
            T = NULL;
        } else {
            T = T->rchild;
        }
    }
}

void destroyTree(BiTree *T) {
    if (*T) {
        destroyTree(&(*T)->lchild);
        destroyTree(&(*T)->rchild);
        free(*T);
        *T = NULL;
    }
}

int main()
{
    BiTree T;
    idx = 0;
    createTree(&T);

    Stack st;

    InitStack(&st);
    iterPreOrder(&st, T);

    InitStack(&st);
    iterInOrder(&st, T);

    InitStack(&st);
    iterPostOrder(&st, T);

    printf("\n");
    destroyTree(&T);
    return 0;
}