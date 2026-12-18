#include<stdlib.h>
#include<stdio.h>
#include<stdbool.h>
 
void MaxMin(int Arr[],int iLength)
{
    int iMin =0, iMax =0,iCnt =0;
    
    for(iCnt = 0,iMax = Arr[0];iCnt<iLength;iCnt++){
        if(Arr[iCnt]>iMax)
        {
            iMax = Arr[iCnt]; 
        }
    }

    for(iCnt = 0,iMin = Arr[0];iCnt<iLength;iCnt++){
        if(Arr[iCnt]<iMin)
        {
            iMin = Arr[iCnt]; 
        }
    }

    printf("Maximum Element is : %d\n",iMax);
    printf("Minimum Element is : %d\n",iMin);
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

    MaxMin(ptr,iSize);

     

    free(ptr);

    return EXIT_SUCCESS;
}