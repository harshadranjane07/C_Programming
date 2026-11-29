#include<stdio.h>
#include<stdlib.h>
void Display(int ptr[])
{
    printf("%d\n",*ptr);

    ptr++;
    printf("%d\n",*ptr);

    ptr++;
    printf("%d\n",*ptr);
    
    ptr++;
    printf("%d\n",*ptr);
}
int main()
{   

    int Arr[5] = {10,20,30,40};

    Display(Arr); //Displya(100);

     

  
    return EXIT_SUCCESS;
}
