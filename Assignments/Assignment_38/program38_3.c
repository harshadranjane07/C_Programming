/*
Write a program which display product of all digits of all  element from  singly linked list(Don't consider 0).
Input List : |11|->|20|->|32|->|41| 
Output :  1 2 6 4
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
void DisplayProduct(PNODE first)
{
    while(first!= NULL)
    {   
        int  iMul = 1,iDigit = 0;
        int iNo = first->data;
         
        while(iNo > 0)
        {
            iDigit = iNo %10;
            if(iDigit == 0)
            {
                iDigit = 1;
            }
            iMul = iMul * iDigit;
            iNo = iNo/10;
             
        }
        printf("%d\t",iMul);


 
        first = first->next;
    }
     
}
 
int main()
{

    PNODE head = NULL;
    int iRet = 0;
    
    InsertFirst(&head,41);
    InsertFirst(&head,32);
    InsertFirst(&head,20);
    InsertFirst(&head,11);
     
    Display(head);


    DisplayProduct(head);
     
    
    
     
    return EXIT_SUCCESS;

}