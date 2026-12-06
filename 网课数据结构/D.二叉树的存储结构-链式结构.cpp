#include <iostream>
using namespace std;

typedef char ElemType;

struct TreeNode
{
    ElemType data;
    TreeNode *lchild;
    TreeNode *rchild;
};
typedef TreeNode* BiTree;

char str[] = "ABDH#K###E##CFI###G#J##";
int idx = 0;

void createTree(BiTree *T)
{
    ElemType ch = str[idx++];
    if (ch == '#')
    {
        *T = nullptr;
    }
    else
    {
        *T = new TreeNode;
        (*T)->data = ch;
        createTree(&(*T)->lchild);
        createTree(&(*T)->rchild);
    }
}

void preOrder(BiTree T)
{
    if (!T) return;
    cout << T->data << ' ';
    preOrder(T->lchild);
    preOrder(T->rchild);
}

void inOrder(BiTree T)
{
    if (!T) return;
    inOrder(T->lchild);
    cout << T->data << ' ';
    inOrder(T->rchild);
}

void postOrder(BiTree T)
{
    if (!T) return;
    postOrder(T->lchild);
    postOrder(T->rchild);
    cout << T->data << ' ';
}

// 释放树
void destroyTree(BiTree &T)
{
    if (T)
    {
        destroyTree(T->lchild);
        destroyTree(T->rchild);
        delete T;
        T = nullptr;
    }
}

int main()
{
    BiTree T;
    createTree(&T);

    preOrder(T);
    cout << '\n';
    inOrder(T);
    cout << '\n';
    postOrder(T);
    cout << '\n';

    destroyTree(T);
    return 0;
}