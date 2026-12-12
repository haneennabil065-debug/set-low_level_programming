#include "main.h"

unsigned int _strspn(char *s, char *accept)
{
	unsigned int count = 0;
	int i;

	for (; *s; s++)
	{
		for (i = 0; accept[i]; i++)
			if (*s == accept[i])
				break;
		if (!accept[i])
			break;
		count++;
	}
	return (count);
}
