/*
Write a program which search last occurrence of particular element from singly linear linked list.
Function should return position at which element is found.
Input linked list : |10|->|20|->|30|->|40|->|50|->|30|->|70|
Input element : 30
Output : 3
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
int SearchLastOcc(PNODE first,int iNo)
{
    PNODE temp = NULL;
    temp = first;
    int idx = 0;
    int iPos = 0;
    while(temp!= NULL)
    {
        idx++;
        if(temp->data ==iNo )
        {   
            iPos = idx;
             
        }
        temp = temp->next;
    }
    return iPos;
}
int main()
{

    PNODE head = NULL;
    int iRet = 0;
    InsertFirst(&head,70);
    InsertFirst(&head,30);
    InsertFirst(&head,50);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);
    Display(head);
    iRet = SearchLastOcc(head,30);
    printf("First Occurence is : %d\n",iRet);
    return EXIT_SUCCESS;

}