#include    <sys/stat.h>
#include    <fcntl.h>
#include    <unistd.h>
#include    <stdio.h>

int main(int argn , char *argv[])
{
    const char *path_fifo;
    int fd;
    int num;

    printf("Teste 1\n");

    if(argn != 1)
        return 0;

    printf("Teste 2\n");

    path_fifo = argv[1];

    fd = open(path_fifo , O_RDONLY);
    while(read(fd , &num , sizeof(num)) == sizeof(num))
    {
        printf("%d|n" , num);
    }
}
