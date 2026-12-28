/*
Accept N number from user and return frequency of even numbers.
*/
/*
InPut : N->7
        Elements : 85 66 3 80 93 88 90

Output : 1
*/

#include<stdio.h>
#include<stdlib.h>
int Frequency(int Arr[],int iLength)
{
    int iCnt = 0;
    int evenCount = 0,oddCount=0;
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        if((Arr[iCnt]%2 )== 0)
        {
            evenCount++;
        }
        else
        {
            oddCount++;
        }
          
    }
    return  (evenCount-oddCount);

}
int main()
{   
    int iSize = 0,iRet = 0, iCnt = 0;
    int *P = NULL;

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
    iRet = Frequency(P,iSize);
    printf("Result  is : %d",iRet);
    free(P);

    return EXIT_SUCCESS;
}