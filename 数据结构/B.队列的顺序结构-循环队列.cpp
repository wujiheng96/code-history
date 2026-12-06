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

//队列的顺序结构-循环队列-出队
int dequeue(Queue *Q, ElemType *e)
{
    if(Q->front == Q->rear)
    {
        cout<<"Is empty!\n";
        return 0;
    }
    *e = Q->data[Q->front];
    Q->front = (Q->front +1) % MAXSIZE;
    return 1;
}

//队列的顺序结构-循环队列-入队
int equeue (Queue *Q, ElemType e)
{
    if ((Q->rear + 1) % MAXSIZE == Q->front)
    {
        cout<<"Is empty!\n";
        return 0;
    }
    Q->data[Q->rear] = e;
    Q->rear = (Q->rear +1) % MAXSIZE;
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

    ElemType e;
    dequeue(q,&e);
    cout<<e<<'\n';
    getHead (q,&e);
    cout<<e<<'\n';

    return 0;
}