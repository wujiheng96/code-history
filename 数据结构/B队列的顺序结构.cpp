#include <iostream>
using namespace std;

#define MAXSIZE 100
typedef int ElemType;

//栈的顺序结构实现
//先进先出,队尾进，队头出
struct Queue 
{
    ElemType *data;
    int front;
    int rear;
};

//栈的顺序结构-初始化
Queue* initQueue ()
{
    Queue *q = (Queue*)malloc(sizeof(Queue));
    q->data = (ElemType*)malloc(sizeof(ElemType) * MAXSIZE);
    q->front = 0;
    q->rear = 0;
    return q;
}

//栈的顺序结构-判断队列是否为空
int isEmpty(Queue *Q)
{
    if(Q->front == Q->rear)
    {
        cout<<"Is empty!\n";
        return 1;
    }
    return 0;
}

//栈的顺序结构-出队
ElemType dequeue(Queue *Q)
{
    if(Q->front == Q->rear)
    {
        cout<<"Is empty!\n";
        return 0;
    }
    ElemType e = Q->data[Q->front];
    Q->front++;
    return e;
}

//队尾满了，调整队列
int queueFull(Queue *Q)
{
    if(Q->front > 0)
    {
        int step = Q->front;
        for (int i = Q->front; i <= Q->rear; ++i)
        {
            Q->data[i-step] = Q->data[i];
        }
        Q->front = 0;
        Q->rear = Q->rear - step;
        return 1;
    }
    cout<<"Is really full!\n";
    return 0;
}

//栈的顺序结构-入队
int equeue (Queue *Q, ElemType e)
{
    if(Q->rear >= MAXSIZE)
    {
        if(!queueFull(Q))
        {
            return 0;
        }
    }
    Q->data[Q->rear] = e;
    Q->rear++;
    return 1;
}

//栈的顺序结构-获取队头数据
int getHead(Queue *Q, ElemType *e)
{
    if(Q->front == Q->rear)
    {
        cout<<"Is empty!\n";
        return 0;
    }
    *e = Q->data[Q->front];
    return 1;
}

int main()
{
    Queue* q=initQueue();

    equeue(q,10);
    equeue(q,20);
    equeue(q,30);
    equeue(q,40);
    equeue(q,50);

    cout<<dequeue(q)<<'\n';
    cout<<dequeue(q)<<'\n';
    ElemType e;
    getHead (q,&e);
    cout<<e<<'\n';

    return 0;
}