/*
Accept N Number from user and return the smallest number.
*/
/*
InPut : N->6
         
        Elements : 15 66 3 70 10 88

Output : 88
*/
#include<stdio.h>
#include<stdlib.h>
int Difference(int Arr[],int iLength)
{
    int iCnt = 0;
    int iMax  = Arr[0];
    int iMin = Arr[0];
     
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {   
        
        if(Arr[iCnt]>iMax)
        {
            iMax = Arr[iCnt];
        }
        if(Arr[iCnt]<iMin)
        {
            iMin = Arr[iCnt];
        }
         
          
    }
    return  (iMax-iMin);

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
    printf("Enter %d Elements : \n",iSize);
    for(iCnt =0;iCnt<iSize;iCnt++)
    {
        printf("Enter Element %d : ",iCnt+1);
        scanf("%d",&P[iCnt]);
    }
    iRet = Difference(P,iSize);
     
    printf("Product is : %d\n",iRet);
     
    free(P);

    return EXIT_SUCCESS;
}