#include <stdio.h>
#include <stdlib.h>
//构建结构体，用于创建链表
typedef struct ListNode
{
    int val;
    ListNode* next;
}ListNode;

//创建新的节点
ListNode* createNode(int val)
{
    ListNode* Node=(ListNode*)malloc(sizeof(ListNode));
    if(Node==NULL){
        printf("节点创建失败\n");
        return NULL;
    }
    Node->val=val;
    Node->next=NULL;
    return Node;
}

//创建链表，0为结束标志
ListNode* buildList (ListNode** head,ListNode** tail){
    int num;
    while(scanf("%d",&num)==1&&num!=0){
        ListNode* newNode=createNode(num);
        if(newNode==NULL){
            printf("链表创建失败\n");
            return NULL;
        }
        if(*head==NULL){
            *head=newNode;
            *tail=newNode;
        }
        else{
            (*tail)->next=newNode;
            *tail=newNode;
        }
    }
    return *head;
}

//插入节点(后插)
void InsertNode1(ListNode** cur,ListNode** tail,int num)
{
    ListNode* newNode=createNode(num);
    newNode->next=(*cur)->next;
    (*cur)->next=newNode;
    if(newNode->next==NULL){
        *tail=newNode;
    }
}

//插入节点(头插)
void InsertNode2(ListNode** head,int num)
{
    ListNode* newNode=createNode(num);
    newNode->next=*head;
    (*head)=newNode;
}

//输入，查找并插入数据到应在的位置
int search_insert(ListNode** head,ListNode** tail)
{
    if((*head)==NULL){
        printf("数据不合法！\n");
        return 0;
    }
    int n;
    scanf("%d",&n);
    ListNode* cur=*head;
    //头插情况
    if(n<(*head)->val){
          InsertNode2( head, n); 
          return 1;
        }
    //处理后插情况
        while(1){
        if((cur->val<=n&&cur->next!=NULL&&cur->next->val>=n)||(cur->next==NULL)){
            InsertNode1(&cur, tail,n);
            return 1;
        }
        cur=cur->next;
    }
    return 1;
}

//输出最大值、最小值以及整个数组
void printf_max_min(ListNode* head,ListNode* tail){
    ListNode* cur=head;
    printf("%d %d ",(tail)->val,(head)->val);
    while(cur!=NULL){
        printf("%d ",cur->val);
        cur=cur->next;
    }
}

//释放链表
void free_ListNode(ListNode* head){
    ListNode* temp;
    while(head!=NULL){
        temp=head;
        head=head->next;
        free(temp);
    }
}
int main(){
    ListNode* head=NULL,*tail=NULL;
    buildList(&head,&tail);
    search_insert(&head, &tail);
    printf_max_min(head, tail);
    free_ListNode(head);
    return 0;
}