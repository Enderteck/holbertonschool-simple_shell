#include <stdio.h>
#include <fcntl.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>

/**
 * main - PID
 *
 * @ac: Argument count
 * @av: Argument array
 *
 * Return: Always 0.
 */
int main(void)
{
	char *line;
	size_t size = 0;
	ssize_t nread;

	printf("Parent PID: %u, Program PID: %u\n", getppid(), getpid());

	while (1)
	{
		printf("Shell $");
		line = NULL;
		nread = getline(&line, &size, stdin);
		if (nread == -1)
		{
			printf("Read eror");
			exit(-1);
		}
		else if (strcmp("exit\n", line) == 0)
		{
			free(line);
			printf("Exit found");
			exit(0);
		}
		fwrite(line, nread, 1, stdout);
	}
}
