#include    <sys/stat.h>
#include    <fcntl.h>
#include    <unistd.h>
#include    <stdio.h>


/*
Para criar uma Pipe : 
int mkfifo("NumerPipe" , 0066);

Para abrir a Pipe pra poder ler ou escrever:
int fd = open(const char *pathname , int flags); 

RDONLY      int d = read(int fd, void *buf , size_t count)
WRONLY      write( fd , "Hello" , 5)
*/

int main ( int argn , char *argv[])
{
    const char *path_fifo;
    int fd;
    int num;
    
    if(argn != 2)
        return 0;

    path_fifo = argv[1];

    mkfifo(path_fifo , 0666);   // 
    fd = open(path_fifo , O_WRONLY);

    while(scanf("%d" , &num) == 1) // Verifica se foi lido com sucesso
    {
        write(fd , &num , sizeof(num));
    }

    close(fd);
    return 0;
}

