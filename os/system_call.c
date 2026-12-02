#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>

int main(){
    int pid;
    pid = fork();

    if(pid<0){
        printf("Fork Failed")
    }
    else if(pid == 0){
        printf{"Child Process\n"};
        printf("Child Process ID: %d\n", getpid());
        exit(0);
    }
    else{
        wait(NULL);
        printf("Parent Process\n");
        printf("Child Process ID: %d\n", getpid());
        close(1);
    }
    return 0;
}
