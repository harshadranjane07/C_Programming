/*
Accept N  numbers from user and Display all such elements which are even and divisible by 3 and 5. 
*/
/*
InPut : N->6
        Elements : 85 66 3 15 93 88

Output : 15
*/

#include<stdio.h>
#include<stdlib.h>
void  Display(int Arr[],int iLength)
{
    int iCnt = 0;
     
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        if(((Arr[iCnt]%5 )== 0) && (Arr[iCnt]%3 == 0))
        {
            printf("%d\t",Arr[iCnt]);
        }
          
    }
     

}
int main()
{   
    int iSize = 0, iCnt = 0;
    int *P = NULL;

    printf("Enter the Number Of Elements: ");
    scanf("%d",&iSize);

    P = (int*)malloc(iSize * sizeof(int));

    if(P == NULL)
    {
        printf("Unable to Allocate the Memory\n");
        return -1;
    }
    printf("Enter %d Elements : ",iSize);
    for(iCnt =0;iCnt<iSize;iCnt++)
    {
        printf("Enter Element %d : ",iCnt+1);
        scanf("%d",&P[iCnt]);
    }
    Display(P,iSize);
     
    free(P);

    return EXIT_SUCCESS;
}