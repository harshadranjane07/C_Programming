/*
Write a recursive program which accept Number from user and return largest digit.
Input : 3459
Output : 9
*/

#include<stdio.h>
int Max(int iNo)
{   
    int iMax =0; 
    int iDigit = 0;
    if(iNo>0)
    {    
        iDigit = iNo %10;

        iMax = Max(iNo/10);
        if(iDigit>iMax)
        {
            iMax = iDigit;
        }
         

    }  
    return iMax;
     
}
int main()
{
    int iValue = 0,iRet = 0;
     


    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("%d",iRet);


    return 0;
}