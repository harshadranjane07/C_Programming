/*
Write a program which return second maximum element from singly linear linked list .
 
Input linked list : |10|->|20|->|31|->|41| 
 
Output : 31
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
int SecondMax(PNODE first)
{
    int iMax = first->data;
    int iSecondMax = -1;

    while(first != NULL)
    {
        if(first->data > iMax)
        {
            iSecondMax = iMax;
            iMax = first->data;
        }
        else if(first->data > iSecondMax && first->data < iMax)
        {
            iSecondMax = first->data;
        }

        first = first->next;
    }

    return iSecondMax;
}
 
int main()
{

    PNODE head = NULL;
    int iRet = 0;
    
    InsertFirst(&head,61);
    InsertFirst(&head,30);
    InsertFirst(&head,21);
    InsertFirst(&head,10);
    Display(head);
    iRet =  SecondMax(head);
    
    printf("Result : %d\n",iRet);
     
    return EXIT_SUCCESS;

}