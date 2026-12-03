#include <stdio.h>
#include <pthread.h>
void *threadfunction(void *arg){
    printf("Child Thread is running.\n");
    printf("Thread ID: %lu\n",(unsigned long)pthread_self());
    return NULL;
}
int main(){
    pthread_t thread;
    printf("Main Thread is running.\n");
    pthread_create(&thread, NULL, threadFunction, NULL);
    pthread_join(thread, NULL);
    printf("Main THREAD IS FINISHED\n");
    return 0;
}