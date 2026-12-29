/*
Write a program which return the smallest element from singly linear linked list.
 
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
int Minimum(PNODE first)
{
    PNODE temp = NULL;
    temp = first;
    int iMin = temp->data;
    while(temp!= NULL)
    {
        if((temp->data)<iMin)
        {
            iMin = temp->data;
        }
        temp = temp->next;
    }
    return iMin;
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
    iRet = Minimum(head);
    printf("Minimum  is : %d\n",iRet);
    return EXIT_SUCCESS;

}