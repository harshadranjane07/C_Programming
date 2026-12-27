#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
int main()
{
    
    int fd = 0;
    char Arr[] = "Jay Mata Di...";
     
    fd = open("LB.txt",O_RDWR);
    if(fd == -1)
    {
        printf("Unable to open file\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("file gets successfully opend with fd: %d\n",fd);

        write(fd,Arr,13);

        close(fd);
    }
    return EXIT_SUCCESS;
}
