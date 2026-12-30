/*
Write a program which reverse each element of singly linked list.
Input List : |11|->|28|->|17|->|41|->|6|->|89|
Output : |11|->|82|->|71|->|14|->|6|->|98|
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
void Reverse(PNODE first)
{
    while(first!= NULL)
    {   
        int rev = 0;
        int iDigit = 0;
        int iNo = first->data;
         
        while(iNo > 0)
        {
            iDigit = iNo %10;
            rev = (rev*10 ) + iDigit;
            iNo = iNo/10;
             
        }
        printf("|%d|->",rev);


 
        first = first->next;
    }
    printf("NULL\n");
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


    Reverse(head);
     
    
    
     
    return EXIT_SUCCESS;

}