#include <iostream>
using namespace std;

typedef char ElemType;

struct ThreadNode
{
    ElemType data;
    struct ThreadNode *lchild;
    struct ThreadNode *rchild;
    int ltag;
    int rtag;
};

typedef ThreadNode* ThreadTree;

char str[] = "ABDH##I##EJ###CF##G##";
int idx = 0;

ThreadTree pre;

//创建树
void createTree(ThreadTree *T)
{
    ElemType ch;
    ch = str[idx++];
    if (ch == '#')
    {
        *T = NULL;
    }
    else
    {
        *T = new ThreadNode;

        (*T)->data = ch;

        createTree(&(*T)->lchild);
        if((*T)->lchild != NULL)
        {
            (*T)->ltag = 0;
        }

        createTree(&(*T)->rchild);
        if((*T)->rchild != NULL)
        {
            (*T)->rtag = 0;
        }
    }
}

//具体线索化
void threading(ThreadTree T)
{
    if(T != NULL)
    {
        threading(T->lchild);
        if(T->lchild == NULL)
        {
            T->ltag = 1;
            T->lchild = pre;
        }
        if(pre->rchild == NULL)
        {
            pre->rtag = 1;
            pre->rchild = T;
        }
        pre = T;
        threading(T->rchild);
    }
}

//开始初始化
void inOrderThreading(ThreadTree *head, ThreadTree T)
{
    //头节点
    *head = new ThreadNode;
    (*head)->ltag = 0;
    (*head)->rtag = 1;
    (*head)->rchild = (*head);

    if (T == NULL)
    {
        (*head)->lchild = *head;
    }
    else
    {
        (*head)->lchild = T;
        pre = (*head);

        threading(T);

        //最后一个结点线索化
        pre->rchild = *head;
        pre->rtag = 1;

        //头结点右孩子指向最后一个结点
        (*head)->rchild = pre;
    }
}

//基于线索进行中序遍历
void inOrder(ThreadTree T)
{
    ThreadTree curr;
    curr = T->lchild;

    while (curr != T)
    {
        while (curr->ltag == 0)
        {
            curr = curr->lchild;
        }

        cout<<curr->data<<' ';

        while (curr->rtag == 1 && curr->rchild != T)
        {
            curr = curr->rchild;
            cout<<curr->data<<' ';
        }
        curr = curr->rchild;
    }
    cout<<'\n';
} 

int main()
{
    //创造头节点
    ThreadTree head;
    ThreadTree T;
    //创建树
    createTree(&T);
    //线索化
    inOrderThreading(&head, T);
    //基于线索遍历
    inOrder(head);

    return 0;
}