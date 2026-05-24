#include <stdio.h>
#include <stdlib.h>
//链表结构体
typedef struct ListNode{
    int val;
    ListNode* next;
}ListNode;

//创建单个节点
ListNode* createNode(int val){
    ListNode* Node=(ListNode*)malloc(sizeof(ListNode));
    Node->val=val+3;
    Node->next=NULL;
    return Node;
}

//读取数据，创建链表
ListNode* buildList()
{
    ListNode* head=NULL,*tail;
    int n;
    while(scanf("%d",&n)==1&&n!=-1){
        ListNode* newNode=createNode(n);
        if(head==NULL){
            head=newNode;
            tail=newNode;
        }
        else {
            tail->next=newNode;
            tail=newNode;
        }
    }
    return head;
}

//打印链表
void Print(ListNode* head){
    while(head!=NULL){
        ListNode* cur=head;
        head=head->next;
        printf("%d ",cur->val);
        free(cur);
    }
}
int main(){
    ListNode* head=buildList();
    Print(head);
    return 0;
}