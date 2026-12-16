#include <unistd.h>

int	cmp(char *s1, char *s2)
{
	while (*s1 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

int	main(int ac, char **av)
{
	int		i;
	int		j;
	int		k;
	char	*tmp;

	i = 1;
	while (++i < ac)
	{
		j = i;
		while (--j > 0)
			if (cmp(av[j], av[j + 1]) > 0)
			{
				tmp = av[j];
				av[j] = av[j + 1];
				av[j + 1] = tmp;
			}
	}
	i = 0;
	while (++i < ac)
	{
		k = 0;
		while (av[i][k])
			write(1, &av[i][k++], 1);
		write(1, "\n", 1);
	}
}