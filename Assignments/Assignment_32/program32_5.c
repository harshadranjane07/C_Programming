/*
Write a recursive program which display below pattern.
Output : A B C D E 
*/

#include<stdio.h>
void Display(int iNo)
{
     
    if(iNo<=101)
    {
        printf("%c\t",iNo);
        Display(iNo+1);
    }
}
int main()
{
    Display(97);
    return 0;
}
