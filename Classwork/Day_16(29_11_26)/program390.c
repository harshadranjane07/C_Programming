#include<stdlib.h>
#include<stdio.h>
 
void Update(int Arr[],int iLength)
{
    int iCnt = 0;
    for(iCnt =0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] %2 == 0)
        {
            Arr[iCnt] = 0;
        }
        else
        {
            Arr[iCnt] = 1;
        }
    }

     

}
 
 
int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0,iRet =0;
    
     

    printf("Enter Number Of Elements : \n");
    scanf("%d",&iSize);
    ptr = (int*)malloc(iSize*sizeof(int) );

    if(NULL == ptr) 
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }
    
    printf("Enter the Elements: \n");
    for(iCnt=0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

     
    Update(ptr,iSize);
    printf("Array after updation : \n");
    for(iCnt=0; iCnt < iSize;iCnt++ )
    {
        printf("%d\n",ptr[iCnt]);
    }

    free(ptr);

    return EXIT_SUCCESS;
}