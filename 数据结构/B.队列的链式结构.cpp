#include <iostream>
using namespace std;

typedef int ElemType;

//队列的链式结构实现
struct QueueNode
{
    ElemType data;
    QueueNode* next;
};

struct Queue
{
    QueueNode *front;
    QueueNode *rear;
};

//队列的链式结构-初始化
Queue* initQueue()
{
    Queue* q = (Queue*)malloc(sizeof(Queue));
    QueueNode *node = (QueueNode*)malloc(sizeof(QueueNode));
    node->data = 0;
    node->next = NULL;
    q->front = node;
    q->rear = node;
    return q;
}

//队列的链式结构-判断队列是否为空
int isEmpty(Queue *q)
{
    if (q->front == q->rear)
    {
        return 1;
    }
    return 0;
}

//队列的链式结构-入队
void equeue (Queue *q, ElemType e)
{
    QueueNode *node = (QueueNode*)malloc(sizeof(QueueNode));
    node->data = e;
    node->next = NULL;
    q->rear->next = node;
    q->rear = node;
}

//队列的链式结构-出队
int dequeue(Queue *q, ElemType *e)
{
    if(isEmpty(q))
    {
        cout<<"Is empty!\n";
        return 0;
    }
    QueueNode *node = q->front->next;
    *e = node->data;
    q->front->next = node->next;
    if(q->rear == node)
    {
        q->rear = q->front;
    }
    free(node);
    return 1;
}

//队列的链式结构-获取队头元素
ElemType getFront(Queue* q)
{
    if(isEmpty(q))
    {
        cout<<"IsEmpty!\n";
        return 0;
    }
    return q->front->next->data;
}

int main()
{
    Queue *q = initQueue();
    equeue(q,10);
    equeue(q,20);
    equeue(q,30);
    equeue(q,40);
    equeue(q,50);
    ElemType e;
    dequeue(q,&e);
    cout<<"Out element is "<<e<<'\n';
    dequeue(q,&e);
    cout<<"Out element is "<<e<<'\n';
    cout<<getFront(q);
    return 0;
}