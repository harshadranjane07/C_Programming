#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLength)
{
    int iCnt = 0;
    printf("Elements of the array are : \n");
    for(iCnt = 0 ;iCnt<iLength;iCnt++)
    {
        printf("%d\n",Arr[iCnt]);
    }
     

     
}
 
int main()
{   
    //Step 1 : Allocate the memory 
    int *ptr = NULL;
    int iSize = 0, iCnt =0;


    printf("Enter Number of elements you want : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(sizeof(int)*iSize);

    //Step 2 : Use the memory
    printf("Enter the Elements :\n");

    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Display(ptr,iSize);

    //Step 3 : Free the memory
    free(ptr);
  
    return EXIT_SUCCESS;
}
