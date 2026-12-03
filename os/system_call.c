#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>

int main(){
    int pid;
    pid = fork();
    if(pid<0){
        printf("Fork Failed");
    }
    else if(pid == 0){
        printf("Child Process: ");
        printf("Child Process ID: " , getpid());
        exit(0);
    }
    else{
        wait(NULL);
        printf("Parent Process");
        printf("Parent Process ID: ", getpid());
        close(1);
    }
    return 0;
}