#include "stdio.h"
#include "stdlib.h"
typedef int Elemtype;
typedef struct ListNode{
    Elemtype data;
    struct ListNode *next;
}Node;

//链表初始化
Node *Initlist(Elemtype e)
{
    Node *head = (Node*)malloc(sizeof(Node));
    head->data = e;
    head->next = NULL;
    return head;
}

//遍历 
void listNode(Node *list)
{
    Node *p = list;
    while(p != NULL)
    {
        printf("%d\n",p->data);
        p = p->next;
    }
    printf("\n");
}

//尾插法
void insertTail(Node *list,Elemtype e)
{
    Node *tail = (Node*)malloc(sizeof(Node));
    Node *p = list;
    tail->data = e;
    tail->next = NULL;
    while(p->next != NULL)
    {
        p=p->next;
    }
    p->next = tail;
}

//反转链表
Node* reverseList(Node *list)
{
    struct ListNode *prev = NULL;
    struct ListNode *curr = list;
    
    while(curr!=NULL)
    {
        struct ListNode *currnext = curr->next;
        curr->next = prev;
        prev = curr;
        curr = currnext;
    }
    return prev;
}


//移除链表内特定元素
struct ListNode* removeElements(struct ListNode* head, int val) {
    struct ListNode* dummy = (struct ListNode*)malloc(sizeof(struct ListNode));
    dummy->next = head;
    struct ListNode* prev = dummy;
    struct ListNode* curr = head;
    while(curr != NULL)
    {
        if(curr->data == val)
        {
            prev->next = curr->next;
            free(curr);
            curr = prev->next;
        }
        else
        {
            prev = curr;
            curr = curr->next;
        }
    }
    head = dummy->next;
    free(dummy);
    return head;
}



int main(void)
{
    Node *list = (Node*)malloc(sizeof(Node));
    list = Initlist(1);
    listNode(list);
    insertTail(list,2);
    insertTail(list,3);
    insertTail(list,4);
    listNode(list);
    list = removeElements(list,2);
    listNode(list);
    printf("Hello World\n");
    return 0;
}