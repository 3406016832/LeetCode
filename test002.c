#include "stdio.h"
#include "stdlib.h"

typedef int Elemtype;

//定义链表
typedef struct node
{
    Elemtype data;
    struct node *next;
}Node;

//链表初始化
Node* Initlist(void)
{
    Node *head = (Node*)malloc(sizeof(Node));
    head->data = 0;
    head->next = NULL;
    return head;
}

//链表遍历
void listNode(Node *list)
{
    Node *p = list->next;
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
        p= p->next;
    }
    p->next = tail;
}

//头插法
void insertHead(Node *list,Elemtype e)
{
    Node *head = (Node*)malloc(sizeof(Node));
    head->data = e;
    head->next = list->next;
    list->next = head;
}

int main(void)
{
    Node *list = Initlist();
    listNode(list);
    insertTail(list,2);
    insertTail(list,3);
    insertTail(list,4);
    listNode(list);
    insertHead(list,1);
    listNode(list);
    printf("Hello World\n");
}