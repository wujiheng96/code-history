#include <iostream>
using namespace std;

#define MAXSIZE 100
typedef char TreeType;

struct TreeNode
{
    TreeType data;
    struct TreeNode *lchild;
    struct TreeNode *rchild;
};

typedef TreeNode* ElemType;

struct Queue 
{
    ElemType *data;
    int front;
    int rear;
};

typedef TreeNode* BiTree;

char str[] = "ABDH#K###E##CFI###G#J##";
int idx = 0;

// 递归创建二叉树
void createTree(BiTree *T)
{
    TreeType ch = str[idx++];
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

//初始化 
Queue* initQueue()
{
    Queue *q = new Queue;
    q->data = new ElemType[MAXSIZE];
    q->front = 0;
    q->rear = 0;
    return q;
}

//判断队列是否为空
int isEmpty(Queue *Q)
{
    if (Q->front == Q->rear)
    {
        cout<<"is Empty!\n";
        return 1;
    }
    return 0;
}

//入队
int equeue (Queue *Q, ElemType e)
{
    if((Q->rear + 1) % MAXSIZE == Q->front)
    {
        cout<<"is Full!\n";
        return 0;
    }
    Q->data[Q->rear] = e;
    Q->rear = (Q->rear + 1) % MAXSIZE;
    return 1;
}

//出队
int dequeue (Queue *Q, ElemType *e)
{
    if (Q->front == Q->rear)
    {
        cout<<"is Empty!\n";
        return 0;
    }
    *e = Q->data[Q->front];
    Q->front = (Q->front + 1) % MAXSIZE;
    return 1;
}

//获取队头元素
int getHead(Queue *Q, ElemType *e)
{
    if(Q->front == Q->rear)
    {
        cout<<"is Empty!\n";
        return 0;
    }
    *e = Q->data[Q->front];
    return 1;
}

//获取队列元素数量
int queueSize(Queue *Q)
{
    return (Q->rear - Q->front + MAXSIZE) % MAXSIZE;
}

int maxDepth(TreeNode* root)
{
    if (root == NULL)
    {
        return 0;
    }

    int depth = 0;
    Queue *q = initQueue();
    equeue (q, root);

    while (!isEmpty(q))
    {
        int count = queueSize(q);
        while (count > 0)
        {
            TreeNode* curr;
            dequeue(q, &curr);
            if (curr->lchild != NULL)
            {
                equeue(q, curr->lchild);
            }
            if (curr->rchild != NULL)
            {
                equeue(q, curr->rchild);
            }
            count--;
        }
        depth++;
    }
    return depth;
}

int main()
{
    BiTree T;
    createTree(&T);
    cout<<maxDepth(T)<<'\n';

    return 0;
}