/*
Write a program which display all palindrome element of singly linked list.
Input List : |11|->|6|->|71|->|14|->|414|->|98|
Output :  6 414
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
void DisplayPallindrome(PNODE first)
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
        if(rev == first->data)
        {
            printf("%d\t",first->data);
        }


 
        first = first->next;
    }
     
}
 
int main()
{

    PNODE head = NULL;
    int iRet = 0;
    
    InsertFirst(&head,610);
    InsertFirst(&head,309);
    InsertFirst(&head,6);
    InsertFirst(&head,11);
    InsertFirst(&head,91);
    InsertFirst(&head,414);
    InsertFirst(&head,71);
    Display(head);


    DisplayPallindrome(head);
     
    
    
     
    return EXIT_SUCCESS;

}