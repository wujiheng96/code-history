#include <iostream>
using namespace std;

typedef int ElemType;

//双向链表构造
struct Node 
{
    ElemType data;
    struct Node *prev,*next; 
};

//初始链表
Node* initList()
{
    Node *head = (Node*)malloc(sizeof(Node));
    head->data = 0;
    head->next = NULL;
    head->prev = NULL;
    return head;
}

//头插法
int insertHead (Node* L, ElemType e)
{
    Node *p=(Node*)malloc(sizeof(Node));
    p->data=e;
    p->prev = L;
    p->next=L->next;
    if(L->next != NULL)
    {
        L->next->prev = p;
    }
    L->next = p;
    return 1;
}

//获得尾部节点
Node* get_tail(Node *L)
{
    Node* p=L;
    while (p->next != NULL)
    {
        p=p->next;
    }
    return p;
}

//尾插法
Node* insertTail (Node *tail, ElemType e)
{
    Node *p = (Node*)malloc(sizeof(Node));
    p->data=e;
    p->prev = tail;
    tail->next=p;
    p->next = NULL;
    return p;
}

//双向链表-在指定位置插入数据
int insertNode(Node* L, int pos, ElemType e)
{
    Node *p = L;
    int i = 0;
    while (i < pos-1)
    {
        p = p->next;
        i++;
        if(p == NULL)
        {
            return 0;
        }
    }

    Node *q = (Node*)malloc(sizeof(Node));
    q->data = e;
    q->prev = p;
    q->next = p->next;
    p->next->prev = q;
    p->next = q;
    return 1;
}

//删除节点
int deleteNode(Node* L, int pos)
{
    Node *p = L;
    int i=0;
    while (i < pos-1)
    {
        p = p->next;
        i++;
        if(p == NULL)
        {
            return 0;
        }
    }

    if(p->next == NULL)
    {
        cout<<"Position is wrong!\n";
        return 0;
    }

    Node *q = p->next;
    p->next = q->next;
    q->next->prev = p;
    free(q);
    return 1;
}

//遍历
void listNode(Node* L)
{
    Node *p = L->next;
    while (p!=NULL)
    {
        cout<<p->data<<' ';
        p=p->next;
    }
    cout<<'\n';
}

//释放链表
void freeList(Node *L)
{
    Node *p = L->next;
    Node *q;
    while (p!=NULL)
    {
        q=p->next;
        free(p);
        p=q;
    }
    L->next = NULL;
}

int main()
{
    Node *list = initList();

    insertHead(list, 10);
    insertHead(list, 20);
    insertHead(list, 30);
    listNode(list);

    Node* tail = get_tail(list);
    tail=insertTail(tail, 5);
    tail=insertTail(tail, 6);
    tail=insertTail(tail, 7);
    listNode(list);

    insertNode(list, 2, 10086);
    listNode(list);

    deleteNode(list, 3);
    listNode(list);

    freeList(list);
    return 0;
}

