#include<stdio.h>
#include<stdlib.h>
void Display(int *ptr)
{
    printf("%d\n",ptr);
}
int main()
{   

    int Arr[5] = {10,20,30,40};

    printf("%d\n",Arr);

    Display(Arr); //Displya(100);

     

  
    return EXIT_SUCCESS;
}