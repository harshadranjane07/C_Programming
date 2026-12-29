/*
Write a recursive program which accept number  from user and return product of digits.
Input : 523
Output : 30
*/

#include<stdio.h>
int Multi(int iNo)
{   
    int iMul  = 1;
    int iDigit = 0;
    if(iNo>0)
    {
        iDigit  = iNo % 10;
        iMul = iDigit * Multi(iNo/10);


    }  
    return iMul;
     
}
int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = Multi(iValue);

    printf("%d",iRet);


    return 0;
}