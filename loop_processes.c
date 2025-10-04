#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

#define NITER 2

int main() {
    pid_t pid;
    int i;

    printf("\nExample of application of the fork() function\n");
    printf("Initial parent process has PID = %5d\n", (int)getpid());

    for(i = 1; i < NITER; i++) {
        pid = fork();

        if (pid == -1) {
            // Fork failed
            perror("Error in fork function");
            exit(1);
        } 
        else if (pid > 0) {
            // Parent process
            // Wait for the child to finish
            wait(NULL);
            printf("Parent Code (i = %2d): PID = %5d PPID = %5d\n", i, (int)getpid(), (int)getppid());
        } 
        else {
            // Child process
            printf("Child  Code (i = %2d): PID = %5d PPID = %5d\n", i, (int)getpid(), (int)getppid());
            exit(0); // Child exits immediately after printing
        }
    }

    return 0;
}


