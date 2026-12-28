/*
Accept N Number from user and accept range,Display all elements from that range.
*/
/*
InPut : N->7
        start->66
        end->90
        Elements : 85 66 11 80 66 88 93

Output : 85 80 88 
*/
#include<stdio.h>
#include<stdlib.h>
void  Range(int Arr[],int iLength,int iStart,int iEnd)
{
    int iCnt = 0;
     
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {   
        if((Arr[iCnt]>iStart) && (Arr[iCnt]<iEnd))
        {
        printf("%d\t",Arr[iCnt]);
        }
        
        
    }
     

}
int main()
{   
    int iSize = 0,iRet = 0, iCnt = 0,iValue1 = 0,iValue2 =0;
    int *P = NULL;

    printf("Enter the Number Of Elements: ");
    scanf("%d",&iSize);

    printf("Enter the Starting Point : ");
    scanf("%d",&iValue1);

    printf("Enter the Ending Point : ");
    scanf("%d",&iValue2);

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

    Range(P,iSize,iValue1,iValue2);
     
     
    free(P);

    return EXIT_SUCCESS;
}