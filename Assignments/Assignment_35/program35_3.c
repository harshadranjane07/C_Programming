/*
Write a recursive program which accept String from user and count number of small character.
Input : 3459
Output : 9
*/

#include<stdio.h>
int WhiteSpaces(char *str)
{   
    int iCount =0; 
    if(*str != '\0')
    {   if((*str>=97) && (*str <=122))
        {
            iCount++;
        }
        iCount = iCount+WhiteSpaces(str+1);


    }  
    return iCount;
     
}
int main()
{
    int iRet = 0;
    char arr[20];


    printf("Enter String : ");
    scanf("%[^\n]",arr);

    iRet = WhiteSpaces(arr);

    printf("%d",iRet);


    return 0;
}