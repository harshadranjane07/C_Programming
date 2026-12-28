/*
Accept N number from user and check whether taht number contains 11 in or not.
*/
/*
InPut : N->6
        Elements : 85 66 11 80 93 88 

Output : 11 is present
*/

#include<stdio.h>
#include<stdlib.h>
#define true 1
#define false 0
typedef int BOOL;
BOOL Check(int Arr[],int iLength)
{
    int iCnt = 0;
    BOOL bFlag = false;
     
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        if((Arr[iCnt])== 11)
        {
            bFlag = true;
        }
         
          
    }
    return bFlag;

}
int main()
{   
    int iSize = 0,iRet = 0, iCnt = 0;
    int *P = NULL;
    BOOL bRet = false;

    printf("Enter the Number Of Elements: ");
    scanf("%d",&iSize);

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
    bRet = Check(P,iSize);
    
    if(bRet == true)
    {
        printf("11 is Present");
    }
    else
    {
        printf("11 is absent");
    }
    free(P);

    return EXIT_SUCCESS;
}