	#include <unistd.h>
	#include <stdio.h>
	#include <string.h>
	#include <stdlib.h>
	#include <sys/wait.h>

	/**
	 * main - execve example
	 *
	 * @ac: Argument count
	 * @av: Argument array
	 *
	 * Return: Always 0.
	 */
	int main(int ac, char **av)
	{
		char *env_var[]  = {NULL};
		char str[20];
		int i, status, output;
		pid_t pid;

		strcpy(str, "/bin/");
		strcpy(str + 5, av[1]);

		char *args[] = {str, NULL, NULL, NULL, NULL};

		switch (ac)
		{
			case 1:
				break;
			case 2:
				args[1] = av[2];
				break;
			case 3:
				args[1] = av[2];
				args[2] = av[3];
				break;
			case 4:
				args[1] = av[2];
				args[2] = av[3];
				args[3] = av[4];
				break;
			default:
				break;
		}

		printf("PPID avant fork: %u PID avant fork: %u\n", getppid(), getpid());
		for (i = 0; i < 5; i++)
		{
			pid = fork();
			if (pid == -1)
			{
				perror("fork failed");
				exit(EXIT_FAILURE);
			}
			if (pid == 0)
			{
				printf("Child process started.\n");
				printf("PPID de parent: %u PID enfant: %u\n", getppid(), getpid());
				execve(args[0], args, env_var);

				perror("Error:");
				exit(EXIT_FAILURE);
			}
			else
			{
				wait(&status);
				printf("Child process finished with status %d\n", status);
			}
		}
		return (0);
	}
