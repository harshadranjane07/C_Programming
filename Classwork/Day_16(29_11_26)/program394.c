#include<stdlib.h>
#include<stdio.h>
#include<stdbool.h>
 
bool CheckPalimdrome(int Arr[],int iLength)
{
    int iStart = 0,iEnd =0,iTemp =0;
    bool bFlag = true;
     
    iStart = 0;
    iEnd = iLength-1;
    while(iStart<=iEnd)
    {   
        if(Arr[iStart] != Arr[iEnd])
        {
            bFlag = false;
            break;
             
        }
         
        iStart++;
        iEnd--;
        

    }
    return bFlag;
 
}
 
 
int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0,iRet =0;
    bool bRet = false;
    
     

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

     
    bRet = CheckPalimdrome(ptr,iSize);

    if(bRet == true)
    {
        printf("Palindrome\n");

    }
    else
    {
        printf("Not Palindrome\n");
    }
     

    free(ptr);

    return EXIT_SUCCESS;
}