/*
Accept N Number from user and accept one another number as No,check whether NO is present or not.
*/
/*
InPut : N->6
        NO->66
        Elements : 85 66 11 80 66 88

Output : TRUE
*/
#include<stdio.h>
#include<stdlib.h>
#define true 1
#define false 0
typedef int BOOL;
BOOL Check(int Arr[],int iLength,int NO)
{
    int iCnt = 0;
    BOOL bFlag = false;
     
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        if((Arr[iCnt])== NO)
        {
            bFlag = true;
        }
         
          
    }
    return bFlag;

}
int main()
{   
    int iSize = 0,iRet = 0, iCnt = 0, iValue=0;
    int *P = NULL;
    BOOL bRet = false;

    printf("Enter the Number Of Elements: ");
    scanf("%d",&iSize);
    printf("Enter the Number : ");
    scanf("%d",&iValue);

    P = (int*)malloc(iSize * sizeof(int));

    if(P == NULL)
    {
        printf("Unable to Allocate the Memory\n");
        return -1;
    }
    printf("Enter %d Elements : ",iSize);
    for(iCnt =0;iCnt<iSize;iCnt++)
    {
        printf("Enter Element %d : ",iCnt+1);
        scanf("%d",&P[iCnt]);
    }
    bRet = Check(P,iSize,iValue);
    
    if(bRet == true)
    {
        printf("TRUE");
    }
    else
    {
        printf("FALSE");
    }
    free(P);

    return EXIT_SUCCESS;
}