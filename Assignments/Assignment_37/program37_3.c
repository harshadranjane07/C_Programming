/*
Write a program which returns addition of all even elements from singly linear linked list .
 
Input linked list : |10|->|20|->|31|->|41| 
 
Output : 30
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
int AdditionEven(PNODE first)
{
    int iSum = 0;
    while(first != NULL)
    {   
         
        if((first->data) % 2 == 0)
        {
            iSum = iSum + first->data;
        }
         

        first = first->next;
    }
    return iSum;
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
    iRet =  AdditionEven(head);
    
    printf("Result : %d\n",iRet);
     
    return EXIT_SUCCESS;

}