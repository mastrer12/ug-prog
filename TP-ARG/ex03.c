#include <unistd.h>

int	cmp(char *s1, char *s2)
{
	while (*s1 && *s1 == *s2)
		s1++, s2++;
	return (*s1 - *s2);
}

int	main(int ac, char **av)
{
	int i, j;
	char *tmp;

	i = 1;
	while (i < ac)
	{
		j = i + 1;
		while (j < ac)
		{
			if (cmp(av[i], av[j]) > 0)
				tmp = av[i], av[i] = av[j], av[j] = tmp;
			j++;
		}
		j = 0;
		while (av[i][j])
			write(1, &av[i][j++], 1);
		write(1, "\n", 1);
		i++;
	}
}