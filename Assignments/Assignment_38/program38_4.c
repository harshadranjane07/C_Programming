/*
Write a program which display small digits of all element from  singly linked list(Don't consider 0).
Input List : |11|->|20|->|32|->|41| 
Output :  1 0 2 1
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
void DisplaySmall(PNODE first)
{
    while(first!= NULL)
    {   
        int  iMin = 9,iDigit = 0;
        int iNo = first->data;
         
        while(iNo > 0)
        {
            iDigit = iNo %10;
            iNo = iNo/10;
            if(iDigit<iMin)
            {
                iMin = iDigit;
            }
             
        }
        printf("%d\t",iMin);


 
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


    DisplaySmall(head);
     
    
    
     
    return EXIT_SUCCESS;

}