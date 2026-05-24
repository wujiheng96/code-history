#include <stdio.h>
#include <stdlib.h>

// 定义链表节点结构
typedef struct ListNode {
    int val;
    struct ListNode *next;
} ListNode;

// 创建新节点
ListNode* createNode(int val) {
    ListNode *node = (ListNode*)malloc(sizeof(ListNode));
    node->val = val;
    node->next = NULL;
    return node;
}

// 构建链表（从输入读取数据，-1结束）
ListNode* buildList(int *k) {
    ListNode *head = NULL, *tail = NULL;
    int num;
    // 读取第一个值作为k
    scanf("%d", k);
    // 循环读取后续值，直到-1
    while (scanf("%d", &num) == 1 && num != -1) {
        ListNode *newNode = createNode(num);
        if (head == NULL) {
            head = newNode;  // 空链表时，新节点为头节点
            tail = newNode;
        } else {
            tail->next = newNode;  // 尾插法构建链表
            tail = newNode;
        }
    }
    return head;
}

// 查找倒数第k个节点的值
void findKthFromTail(ListNode *head, int k) {
    // 边界检查：k无效或链表为空
    if (k <= 0 || head == NULL) {
        printf("Not Found\n");
        return;
    }

    ListNode *fast = head;
    ListNode *slow = head;

    // 第一步：fast指针先移动k步
    for (int i = 0; i < k; i++) {
        if (fast == NULL) {  // 链表长度小于k，无结果
            printf("Not Found\n");
            return;
        }
        fast = fast->next;
    }

    // 第二步：fast和slow同时移动，直到fast为空
    while (fast != NULL) {
        fast = fast->next;
        slow = slow->next;
    }

    // 此时slow指向倒数第k个节点
    printf("%d\n", slow->val);
}

// 释放链表内存（避免内存泄漏）
void freeList(ListNode *head) {
    ListNode *temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    int k;
    ListNode *head = buildList(&k);  // 构建链表并获取k值
    findKthFromTail(head, k);        // 查找并输出结果
    freeList(head);                  // 释放内存
    return 0;
}