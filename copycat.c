#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main(int argc, char *argv[]) {

    //create an array of fds
    int fd[argc];


    //go through the argc
    if(argc >= 2){
        for(int i = 0; i < argc - 1; i++) {
            fd[i] = open(argv[i + 1], O_RDONLY);
            if(fd[i] < 0) {
                perror("Opening of file failed");
                return 1;
            }
        }
    } 
    else {
        //stdout
        fd[0] = STDIN_FILENO;
    }

    //open the fds and read them print and print to stdout
    char buffer[1024];
    int bytes = 0;
    for(int i = 0; (i < (argc > 1 ? argc - 1 : 1)); i++) {
        //printf("%s\n", argv[ i+ 1]);
        //printf("====================");
        
        while((bytes = read(fd[i], buffer, sizeof(buffer))) > 0) {
            write(STDOUT_FILENO, buffer, bytes);
        }
        printf("\n");
    }

    return 0;
}