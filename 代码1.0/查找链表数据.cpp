#include <iostream>
#include <stdio.h>
#include <stdlib.h>

using namespace std;

#define LEN sizeof(NODE)

// 1. 补全链表结构体定义（必须在函数声明前，否则NODE类型未定义）
typedef struct NODE
{
    int num;          // 与DisplayLinkList中的p->num保持一致
    struct NODE *next; // 指向后继节点的指针
} NODE;

// 2. 函数声明（保持原有格式，确保签名一致）
NODE *CreateLinkList();
void HandleLinkList(NODE *head);
void DisplayLinkList(NODE *head);
void FreeLinkList(NODE *head);

// 3. 提前定义 CreateLinkList 函数（关键：放在main之前，让链接器可见）
NODE *CreateLinkList()
{
    NODE *head = NULL;
    NODE *tail = NULL;
    int num;

    while (scanf("%d", &num) == 1)
    {
        if (num <= 0) // 负数或0终止输入
            break;

        // 分配节点内存
        NODE *newNode = (NODE *)malloc(LEN);
        if (newNode == NULL)
        {
            printf("内存分配失败！\n");
            exit(1);
        }
        newNode->num = num;
        newNode->next = NULL;

        // 尾插法构建链表
        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }
    return head;
}

// 4. 提前定义 HandleLinkList 函数（关键：放在main之前，让链接器可见）
void HandleLinkList(NODE *head)
{
    if (head == NULL)
        return;

    NODE *maxNode = head;
    NODE *tailNode = head;
    NODE *cur = head;

    // 一次遍历找到最大值节点和尾节点
    while (cur != NULL)
    {
        // 更新最大值节点
        if (cur->num > maxNode->num)
            maxNode = cur;
        // 更新尾节点
        if (cur->next == NULL)
            tailNode = cur;

        cur = cur->next;
    }

    // 交换数值
    int temp = maxNode->num;
    maxNode->num = tailNode->num;
    tailNode->num = temp;
}

// 5. main函数（调用函数时，已有前置定义，链接器可找到实现）
int main()
{
    NODE *head = NULL;
    
    head = CreateLinkList();
    HandleLinkList(head);
    DisplayLinkList(head);
    FreeLinkList(head);

    return 0;
}

// 已提供的 DisplayLinkList 函数
void DisplayLinkList(NODE *head)  
{
    NODE *p;
    
    for (p = head; p != NULL; p = p->next)
        printf ("%d ", p->num);
}

// 已提供的 FreeLinkList 函数
void FreeLinkList(NODE *head)  
{
    if(head==NULL)
        return;

    NODE *p, *q;
    p = head;
    while (p->next != NULL)
    {
        q = p->next;
        p->next = q->next;
        free (q);
    }
    free (head);
}