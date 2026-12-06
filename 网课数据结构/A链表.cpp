#include <iostream>
using namespace std;

typedef int ElemType;

struct Node
{
    ElemType data;
    struct Node *next;
};

//单链表-初始化
Node* initList()
{
    Node *head = (Node*)malloc(sizeof(Node));
    head->data = 0;
    head->next = NULL;
    return head;
}

//单链表-头插法
void insertHead(Node* L, ElemType e)
{
    Node *p = (Node*)malloc(sizeof(Node));
    p->data = e;
    p->next=L->next;
    L->next =p;
}

//单链表-遍历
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

//单链表-尾插法
Node* insertTail (Node* tail, ElemType e)
{
    Node *p = (Node*)malloc(sizeof(Node));
    p->data=e;
    tail->next = p;
    p->next = NULL;
    return p;
}

//单链表-在指定位置插入数据
int insertNode(Node* L, int pos, ElemType e)
{
    Node *p = L;
    int i=0;
    while (i<pos-1)
    {
        p=p->next;
        i++;
        if(p == NULL)
        {
            return 0;
        }
    }

    Node *q = (Node*)malloc(sizeof(Node));
    q->data=e;
    q->next=p->next;
    p->next = q;
    return 1;
}

//单链表-删除节点
int deleteNode (Node *L, int pos)
{
    Node *p = L;
    int i=0;
    while (i<pos-1)
    {
        p=p->next;
        i++;
        if (p == NULL)
        {
            return 0;
        }
    }
    if(p->next == NULL)
    {
        cout<<"Deleted postion is wrong.\n";
        return 0;
    }

    Node *q = p->next;
    p->next = q->next;
    free(q);
    return 1;
}


//获得链表长度
int ListLength(Node *L)
{
    Node *p = L;
    int len=0;
    while (p!=NULL)
    {
        p=p->next;
        len++;
    }
    return len;
}

//单链表-释放链表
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

//快慢指针查找倒数第k个节点
int findNodeFS (Node *L, int k)
{
    Node *fast = L->next;
    Node *slow = L->next;
    for (int i=0;i<k;i++)
    {
        fast = fast -> next;
    }
    while (fast != NULL)
    {
        fast = fast -> next;
        slow = slow -> next;
    }
    cout<<k<<" Node is "<<slow -> data<<'\n';
    return 1;
}

//反转链表-三指针
Node *reverseList (Node* head)
{
    Node *first = NULL;
    Node *second = head ->next;
    Node *third;

    while (second != NULL)
    {
        third =second->next;
        second->next=first;
        first=second;
        second=third;
    }
    Node* newHead =initList();
    newHead->next = first; 
    
    return newHead;
}

//快慢指针-删除链表中间节点
int delMiddleNode(Node *head)
{
    Node *fast = head->next;
    Node *slow = head;
    while (fast != NULL && fast->next != NULL)
    {
        fast = fast->next->next;
        slow = slow->next;
    }
    Node *q = slow->next;
    slow->next = q->next;
    free(q);
    return 1;
}

//快慢指针-判断链表是否有环
int isCycle (Node *head)
{
    Node *fast = head;
    Node *slow = head;

    while (fast != NULL && fast->next != NULL)
    {
        fast = fast->next->next;
        slow = slow->next;
        if(fast == slow)
        {
            return 1;
        }
    }
    return 0;
}

//快慢指针-寻找环入口
Node* findBegin(Node *head)
{
    Node *fast = head;
    Node *slow = head;

    while (fast != NULL && fast -> next != NULL)
    {
        fast = fast->next->next;
        slow = slow -> next;
        if(fast == slow)
        {
            Node *p = fast;
            int count=1;
            while (p->next != slow)
            {
                count++;
                p=p->next;
            }

            fast = head;
            slow = head;

            for (int i=0;i<count;i++)
            {
                fast = fast->next;
            }
            while (fast != slow)
            {
                fast = fast->next;
                slow = slow->next;
            }
            return slow;
        }
    }
    return NULL;
}

int main()
{
    Node *list = initList();
    insertHead(list, 10);
    insertHead(list, 20);
    insertHead(list, 30);
    insertHead(list, 40);
    listNode(list);
    Node *tail = get_tail(list);
    tail = insertTail(tail, 3);
    tail = insertTail(tail, 4);
    tail = insertTail(tail, 5);
    listNode(list);
    insertNode(list, 2, 15);
    listNode(list);
    deleteNode(list, 4);
    listNode(list);
    findNodeFS(list, 3);
    listNode(list);
    Node* reverse = reverseList(list);
    listNode(reverse);
    cout<<ListLength(list)<<'\n';
    delMiddleNode(reverse);
    listNode(reverse);
    freeList(list);
    cout<<ListLength(list);
    return 1;
}