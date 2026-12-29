/*
Write a program which Display addition of digits of element from singly linear linked list .
 
Input linked list : |110|->|220|->|301|->|410| 
 
Output : 2 4 4 5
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
void DisplayDigitSum(PNODE first)
{
    int iSum = 0;
    int iNo = 0;

    while(first != NULL)
    {
        iSum = 0;
        iNo = first->data;

        while(iNo != 0)
        {
            iSum = iSum + (iNo % 10);
            iNo = iNo / 10;
        }

        printf("%d ",iSum);

        first = first->next;
    }
}
 
int main()
{

    PNODE head = NULL;
    int iRet = 0;
    
    InsertFirst(&head,610);
    InsertFirst(&head,309);
    InsertFirst(&head,210);
    InsertFirst(&head,101);
    Display(head);
    SecondMax(head);
    
    
     
    return EXIT_SUCCESS;

}