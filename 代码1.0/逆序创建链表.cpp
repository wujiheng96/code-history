#include <stdio.h>
#include <stdlib.h>

typedef struct  Node
{   
    char elem;
    struct Node *next;
}Node;
void Print(struct Node* head)
{
    if(head == 0 )
         return ;

   struct Node *p = head;

   while( p != 0 )
   {
     printf("%c", p->elem);
     p = p->next;
   }
   printf("\n");
}

//创建节点
Node* createNode(char c){
    Node* NewNode=(Node*)malloc(sizeof(Node));
    if(NewNode==NULL){
        perror("创建节点失败");
        return NULL;
    }
    NewNode->elem=c;
    NewNode->next=NULL;
    return NewNode;
}
//头插法
Node* Create(){
    Node* head;
    char c;
    while((c=getchar())!='#'){
        Node* newNode=createNode(c);
        newNode->next=head;
        head=newNode;
    }
    return head;
}

int main()
{
  struct Node *head = 0;
  head = Create();
  Print(head);
  return 1;
}