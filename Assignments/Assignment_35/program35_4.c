/*
Write a recursive program which accept Number from user and return smallest digit.
Input : 3459
Output : 3
*/

#include<stdio.h>
int Min(int iNo)
{   
    int iMin = 9;
    int iDigit = 0;
    if(iNo>0)
    {
        iDigit = iNo % 10;
        iMin = Min(iNo/10);
        if(iDigit<iMin)
        {
            iMin = iDigit;
        }
    }
    return iMin;
}
int main()
{
    int iValue = 0,iRet = 0;
     


    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = Min(iValue);

    printf("%d",iRet);


    return 0;
}