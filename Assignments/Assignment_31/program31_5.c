/*
Accept N Number from user and Display summation of digits of each number.
*/
/*
InPut : N->6
         
        Elements : 15 666 3 701 102 88

Output : 666 701 102
*/
#include<stdio.h>
#include<stdlib.h>
void DigitSum(int Arr[],int iLength)
{
    int iCnt = 0;
     
     
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {   
        
        int iDigit = 0;
        int iSum =0;
        while(Arr[iCnt]!=0)
        {
            iDigit= Arr[iCnt] % 10;
            Arr[iCnt] = Arr[iCnt]/10;
            iSum = iSum + iDigit;
             

        }
        printf("%d\t",iSum);
        
           
         
         
          
    }
     

}
int main()
{   
    int iSize = 0, iCnt = 0;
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
    DigitSum(P,iSize);
     
     
     
    free(P);

    return EXIT_SUCCESS;
}