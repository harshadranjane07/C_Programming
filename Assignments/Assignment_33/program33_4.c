/*
Write a recursive program which display below pattern.
Input : 6
Output : A B C D E F
*/

#include<stdio.h>

void Display(int iNo)
{
    if(iNo<12)
    {
         
         
        printf("%c\t",(59+iNo));
        Display(iNo+1);
        
    }
}
int main()
{   
    int iValue = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    Display(iValue);
    return 0;
}