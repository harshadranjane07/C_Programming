#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
int main()
{   
    int iRet = 0;
    
    int fd = 0;
    char Arr[20]= {'\0'};
     
    fd = open("LB.txt",O_RDONLY);
    if(fd == -1)
    {
        printf("Unable to open file\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("file gets successfully opend with fd: %d\n",fd);

        lseek(fd,10,SEEK_SET);
        //SEEK_SET
        //SEEK_END
        //SEEK_CUR
        iRet = read(fd,Arr,10);
        printf("Number of bytes successfully read from file :%d\n",iRet);

        // printf("Data from file : %s\n",Arr);
        // 0-> stdin (keyboard) 
        //1-> stdout (console/screen/monitor)
        //2-> stdrr (console/screen/monitor)
        write(1,Arr,iRet);

        close(fd);
    }
    return EXIT_SUCCESS;
}
