#include <iostream>
#include <stack>
using namespace std;

typedef char ElemType;

struct TreeNode
{
    ElemType data;
    TreeNode *lchild;
    TreeNode *rchild;
};
typedef TreeNode* BiTree;

// 先序序列化字符串，#代表空节点
char str[] = "ABDH#K###E##CFI###G#J##";
int idx = 0;

// 递归创建二叉树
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

void iterPreOrder(BiTree T)
{
    stack<TreeNode*> st;
    while (T != nullptr || !st.empty())
    {
        // 一路向左
        while (T != nullptr)
        {
            cout << T->data << ' ';
            st.push(T);
            T = T->lchild;
        }
        // 左走到尽头，弹出，转向右子树
        T = st.top();
        st.pop();
        T = T->rchild;
    }
    cout<<'\n';
}

// 中序遍历（左 根 右）同框架，仅访问位置改动
void iterInOrder(BiTree T)
{
    stack<TreeNode*> st;
    while (T != nullptr || !st.empty())
    {
        while (T != nullptr)
        {
            st.push(T);
            T = T->lchild;
        }
        T = st.top();
        st.pop();
        cout << T->data << ' ';
        T = T->rchild;
    }
    cout<<'\n';
}

// 后序遍历（左 右 根）栈+前驱标记法
void iterPostOrder(BiTree T)
{
    stack<TreeNode*> st;
    TreeNode* pre = nullptr;
    while (T != nullptr || !st.empty())
    {
        while (T != nullptr)
        {
            st.push(T);
            T = T->lchild;
        }
        T = st.top();
        // 右子树为空 / 右子树已经遍历完毕
        if (T->rchild == nullptr || T->rchild == pre)
        {
            cout << T->data << ' ';
            st.pop();
            pre = T;
            T = nullptr;
        }
        else
        {
            T = T->rchild;
        }
    }
    cout<<'\n';
}

// 释放内存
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
    idx = 0;
    createTree(&T);

    iterPreOrder(T);

    iterInOrder(T);

    iterPostOrder(T);

    destroyTree(T);
    return 0;
}