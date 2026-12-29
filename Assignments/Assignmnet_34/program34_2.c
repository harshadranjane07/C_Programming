/*
Write a recursive program which accept number from user and return summation Of Digits.
Input : 879
Output : 24
*/

#include<stdio.h>
int Sum(int iNo)
{
    int iSum =0;
    int iDigit = 0;
    if(iNo>0)
    {   iDigit = iNo %10;
        iSum = iDigit+Sum(iNo/10);
         
    }
    return iSum;
}
int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("%d",iRet);


    return 0;
}