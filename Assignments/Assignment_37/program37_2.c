/*
Write a program which display all elements which are prime from singly linear linked list .
 
Input linked list : |10|->|17|->|19|->|40| 
 
Output : 11  17
*/
#include<stdio.h>
#include<stdlib.h>
#define true 1
#define false 0
typedef int BOOL;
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
void DisplayPrime(PNODE first)
{
     
    while(first != NULL)
    {   
        BOOL bFlag = true; 
        int iSum = 0;
        for(int i =2;i<=(first->data)/2;i++)
        {
            if((first->data) % i == 0)
            {
                bFlag = false;   
            }
        }
        if(bFlag == true)
        {
            printf("%d is prime Number \n",first->data);
        }
         

        first = first->next;
    }
}
 
int main()
{

    PNODE head = NULL;
    
    InsertFirst(&head,19);
    InsertFirst(&head,30);
    InsertFirst(&head,17);
    InsertFirst(&head,10);
    Display(head);
    DisplayPrime(head);
    
     
    return EXIT_SUCCESS;

}