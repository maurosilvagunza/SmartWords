#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

int	main(int ac, char **av)
{
	int	i;
	int	j;

	if (ac > 1)
	{
		i = 1;
		j = 0;
		while (av[i] != NULL)
		{
			j = 0;
			while (av[i][j] != '\0')
			{
				if (av[i][j] >= 'A' && av[i][j] <= 'Z')
					av[i][j] += 32;
				//write(1, &av[i][j], 1);
				j++;
			}
			i++;
		}
		i--;
		while (i > 0)
		{
			printf("%s\n", av[i]);
			i--;
		}
	}
	return (0);
}
