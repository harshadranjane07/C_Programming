#include<stdio.h>
#include<stdlib.h>

int Summation(int Arr[],int iLength)
{
    int iCnt = 0;
    int iSum = 0;
     
    for(iCnt = 0 ;iCnt<iLength;iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
     return iSum;

     
}
float Avegrage(int Arr[],int iLength)
{
    int iCnt = 0;
    int iSum = 0;
     
     
    for(iCnt = 0 ;iCnt<iLength;iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
     
    return  ((float)iSum / (float)iLength);
    

     
}
 
int main()
{   
    //Step 1 : Allocate the memory 
    int *ptr = NULL;
    int iSize = 0, iCnt =0;
    int iRet = 0;
    float fRet = 0.0f;


    printf("Enter Number of elements you want : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(sizeof(int)*iSize);

    //Step 2 : Use the memory
    printf("Enter the Elements :\n");

    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Summation(ptr,iSize);
    printf("Summation of Elements is : %d\n",iRet);

    fRet = Avegrage(ptr,iSize);
    printf("Average of Elements is : %f\n",fRet);


    //Step 3 : Free the memory
    free(ptr);
  
    return EXIT_SUCCESS;
}
