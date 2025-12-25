
#include<stdio.h>
#include<stdlib.h>

typedef int Elemtype;

typedef struct ListNode{
    Elemtype val;
    struct ListNode *next;
}Node;

//初始化链表
Node* initList(Elemtype e)
{
    struct ListNode *head=(struct ListNode*)malloc(sizeof(struct ListNode));
    head->val=e;
    head->next=NULL;
    return head;
}

//尾插
Node* insertTail(struct ListNode *head,Elemtype e)
{
    struct ListNode *node=(struct ListNode*)malloc(sizeof(struct ListNode));
    node->val=e;
    node->next=NULL;
    Node *p = head;

    while(p->next!=NULL)
    {
        p=p->next;
    }

    p->next=node;
    return head;
}

//遍历
void listNode(struct ListNode *head)
{
    while(head!=NULL)
    {
        printf("%d\n",head->val);
        head=head->next;
    }
}

//206. 反转链表
struct ListNode* reverseList(struct ListNode *head)
{
    struct ListNode *prev=NULL;
    struct ListNode *curr=head;
    while(curr!=NULL)
    {
        struct ListNode *currnext=curr->next;
        curr->next=prev;
        prev=curr;
        curr=currnext;
    }
    return prev;
}

//删除特定元素
struct ListNode* removeElements(struct ListNode* head, int val)
{
    struct ListNode* dummy = (struct ListNode*)malloc(sizeof(struct ListNode));
    dummy->next = head;
    struct ListNode* prev = dummy;
    struct ListNode* curr = head;
    while(curr != NULL)
    {
        if(curr->val == val)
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

//删除特定节点 脑筋急转弯
void deleteNode(struct ListNode* node)
{
    node->val = node->next->val;
    node->next = node->next->next;
}


//19. 删除链表的倒数第 N 个结点
struct ListNode* removeNthFromEnd(struct ListNode* head, int n)
{
    //应该用快慢指针解决问题
    struct ListNode *prev=(struct ListNode*)malloc(sizeof(struct ListNode));
    prev->next=head;
    prev->val=0;
    struct ListNode *fast=prev;
    struct ListNode *slow=prev;
    for(int i=0;i<n;i++)
    {
        fast=fast->next;
    }
    while(fast->next!=NULL)
    {
        fast=fast->next;
        slow=slow->next;
    }
    struct ListNode *node=slow->next;
    slow->next=node->next;
    free(node);
    return prev->next;
}



// //61.旋转链表(超时)
// struct ListNode* rotateRight(struct ListNode* head, int k)
// {
//     struct ListNode *prev=head;
//     struct ListNode *curr=head;
//     struct ListNode *start=head;
//     struct ListNode *end=(struct ListNode*)malloc(sizeof(struct ListNode));
//     end=NULL;
//     if(head==NULL)
//     {
//         return end;
//     }
//     if(head->next==NULL)
//     {
//         return head;
//     }
//     for(int i=0;i<k;i++)
//     {
//         prev=head;
//         curr=head;
//         start=head;
//         while(curr->next!=NULL)
//         {
//             curr=curr->next;
//         }
//         while(prev->next->next!=NULL)
//         {
//             prev=prev->next;
//         }
//         prev->next=curr->next;
//         curr->next=start;
//         head=curr;
//     }
//     return head;
// }



//61.旋转链表(成环法)
struct ListNode* rotateRight(struct ListNode* head, int k)
{
    if(head==NULL||head->next==NULL)
    {
        return head;
    }
    struct ListNode *start=head;
    struct ListNode *end=head;
    int length=1;
    while(end->next!=NULL)
    {
        end=end->next;
        length++;
    }
    end->next=start;
    int step=k%length;

    for(int i=0;i<length-step;i++)
    {
        end=end->next;
    }
    head=end->next;
    end->next=NULL;
    return head;
}
int main(void)
{
    struct ListNode *head=(struct ListNode*)malloc(sizeof(struct ListNode));
    head=initList(1);
    head=insertTail(head,2);
    head=insertTail(head,3);
    head=insertTail(head,4);
    head=insertTail(head,5);
    listNode(head);
    // head=reverseList(head);
    // listNode(head);
    // head=removeElements(head,2);
    // head=removeNthFromEnd(head,2);
    head=rotateRight(head,1);
    listNode(head);
}
