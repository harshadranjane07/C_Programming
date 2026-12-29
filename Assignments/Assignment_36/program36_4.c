/*
Write a program which return the largest element from singly linear linked list.
 
Input linked list : |10|->|20|->|30|->|40| 
 
Output : 100
*/
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;
void InsertFirst(PPNODE first,int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;
    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}
void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("|%d|->",first->data);
        first = first->next;
    }
    printf("NULL\n");
}
int Maximum(PNODE first)
{
    PNODE temp = NULL;
    temp = first;
    int iMax = 0;
    while(temp!= NULL)
    {
        if((temp->data)>iMax)
        {
            iMax = temp->data;
        }
        temp = temp->next;
    }
    return iMax;
}
int main()
{

    PNODE head = NULL;
    int iRet = 0;
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);
    Display(head);
    iRet = Maximum(head);
    printf("Maximum  is : %d\n",iRet);
    return EXIT_SUCCESS;

}