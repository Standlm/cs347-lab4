#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>



main(void)
{
	int		var;		/* automatic variable on the stack */
	pid_t	pid;
	printf("Before fork, Hello, World !\n ");
	
	(pid == 0) {		/* child */
		sleep(3);
		printf("This is child section  [ Process ID of myself: %d]", pid);
		printf("This is child section [[Process ID of my child process: %d]", pid);
					/* modify variables */
		var++;
	} else {
		printf("This is parent section  [ Process ID of myself: %d]", pid);
		printf("This is parent section [[Process ID of my child process: %d]", pid);
		sleep(2);				/* parent */
	}

	printf("pid = %ld, glob = %d, var = %d\n", (long)getpid(), globvar,
	  var);
	
}
