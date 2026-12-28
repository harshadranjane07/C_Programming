/*
Accept N Number from user and return product of all odd elements.
*/
/*
InPut : N->6
         
        Elements : 15 66 3 70 10 88

Output : 45
*/
#include<stdio.h>
#include<stdlib.h>
int Product(int Arr[],int iLength)
{
    int iCnt = 0;
    int iMul = 1;
     
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {   
        
        if((Arr[iCnt]%2) != 0)
        {
        iMul = iMul * Arr[iCnt];
        }
         
          
    }
    return  iMul;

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
    iRet = Product(P,iSize);
     
    printf("Product is : %d\n",iRet);
     
    free(P);

    return EXIT_SUCCESS;
}