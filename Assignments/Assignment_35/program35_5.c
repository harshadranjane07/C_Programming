/*
Write a recursive program which accept Number from user and return its reverse number.
Input : 523
Output : 325
*/

#include<stdio.h>

int Reverse(int iNo, int iRev)
{
    if(iNo > 0)
    {
        iRev = (iRev * 10) + (iNo % 10);

        iRev = Reverse(iNo / 10, iRev);
    }

    return iRev;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = Reverse(iValue, 0);

    printf("%d",iRet);

    return 0;
}