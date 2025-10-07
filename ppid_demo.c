#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>



main(void)
{
	pid_t pid;  // Declare pid_t variable for process IDs

    printf("Before fork, Hello, World !\n");
	//calling fork 

    pid = fork();  // Create child process

    if (pid == 0) {  // Child process
		// Allow parent to run first
        printf("This is child section [Process ID of myself: %d]\n", getpid());
        printf("This is child section [My parent process is: %d]\n", getppid());
    } else if (pid > 0) {  // Parent process
        printf("This is parent section [Process ID of myself: %d]\n", getpid());
        printf("This is parent section [Process ID of my child process: %d]\n", pid);
     
    }
	
}
