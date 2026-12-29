/*
Write a program which display all elements which are perfect from singly linear linked list .
 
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
int  DisplayPerfect(PNODE first)
{
     
    while(first != NULL)
    {   
        int iSum = 0;
        for(int i =1;i<=(first->data)/2;i++)
        {
            if((first->data) % i == 0)
            {
            iSum = iSum+ i;
            }
        }
        if(iSum == first->data)
        {
            printf("%d is Perfect Number \n",first->data);
        }
         

        first = first->next;
    }
}
 
int main()
{

    PNODE head = NULL;
    
    InsertFirst(&head,6);
    InsertFirst(&head,30);
    InsertFirst(&head,28);
    InsertFirst(&head,10);
    Display(head);
    DisplayPerfect(head);
    
     
    return EXIT_SUCCESS;

}