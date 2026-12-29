/*
Write a recursive program which accept number  from user and return its factorial.
Input : 5
Output : 120
*/

#include<stdio.h>
int Facto(int iNo)
{   
    int iFact = 1;
    if(iNo>0)
    {
        iFact = iNo * Facto(iNo-1);
    }  
    return iFact;
     
}
int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = Facto(iValue);

    printf("%d",iRet);


    return 0;
}