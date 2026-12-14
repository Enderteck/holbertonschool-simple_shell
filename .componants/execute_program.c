#include <unistd.h>
#include <stdio.h>
#include <string.h>

/**
 * main - execve example
 *
 * Return: Always 0.
 */
int main(int ac, char **av)
{
	char **argv;

	argv[0] = malloc(strlen("/bin/") + strlen(av[1]));
	strcpy(argv[0], "/bin")
	
	  {"/bin/ls", "-l", "/usr/", NULL};

	printf("Before execve\n");
	if (execve(argv[0], argv, NULL) == -1)
	{
		perror("Error:");
	}
	printf("After execve\n");
	return (0);
}
