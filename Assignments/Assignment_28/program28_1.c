/*Accept N numbers from user and return difference between summation of even elements and summation of odd elements.
*/
//Input :  N -> 6
        // Elements: 85 66 3 80 93 88
//Output : 53 (234-181)

#include<stdio.h>
#include<stdlib.h>
int Difference(int Arr[],int iLength)
{
    int iCnt = 0;
    int evenSum = 0,oddSum = 0;
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        if((Arr[iCnt]%2 )== 0)
        {
            evenSum = evenSum + Arr[iCnt];
        }
        else
        {
            oddSum = oddSum + Arr[iCnt];
        } 
    }
    return (evenSum-oddSum);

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
    iRet = Difference(P,iSize);
    printf("Result  is : %d",iRet);
    free(P);

    return EXIT_SUCCESS;
}