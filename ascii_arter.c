#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include "ascii_arter.h"


void	ascii_arter(char *s, char *art)
{
	while (*s != '\0')
	{
		int	offset = (toupper(*s) - 'A') * 5;
		for (int i = 0; i < 5; ++i)
		{
			putchar(art[offset + i]);
		}
		putchar(' ');
		++s;
	}
	putchar('\n');
	return ;
}


int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		fprintf(stderr, "\033[1;31m");
		fprintf(stderr, "ERROR: Invalid arguments.\n");
		fprintf(stderr, "Usage: ./ascii_arter \"Word\"\n");
		fprintf(stderr, "\033[0m");
		return (0);
	}
	char	*s = argv[1];
	int 	len = (int) strlen(argv[1]);
	if (len <= 0)
		return (0);
	ascii_arter(s, ARTLINE1);
	ascii_arter(s, ARTLINE2);
	ascii_arter(s, ARTLINE3);
	ascii_arter(s, ARTLINE4);
	ascii_arter(s, ARTLINE5);
	return (9);
}
