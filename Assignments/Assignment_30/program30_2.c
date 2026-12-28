/*
Accept N Number from user and accept one another number as No,return the first occurence of that NO.
*/
/*
InPut : N->6
        NO->66
        Elements : 85 66 11 80 66 88

Output : 1
*/
#include<stdio.h>
#include<stdlib.h>
int FirstOcc(int Arr[],int iLength,int NO)
{
    int iCnt = 0;
    int iFreq=0;
    int iCount = 0;
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {   
         
        if((Arr[iCnt])== NO)
        {
            return iCount;
            break;
        }
        iCount++;
         
          
    }
    return  -1;

}
int main()
{   
    int iSize = 0,iRet = 0, iCnt = 0,iValue = 0;
    int *P = NULL;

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
    iRet = FirstOcc(P,iSize,iValue);
    if(iRet == -1)
    {
        printf("there is No such element\n");
    }
    else
    {
        printf("First Occurence Of Element is : %d",iRet);   
    }
     
    free(P);

    return EXIT_SUCCESS;
}