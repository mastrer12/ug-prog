void	ft_print_int_tab(int tab[], int size)
{
	int	i;

	if (!tab || size <= 0)
		return ;
	i = 0;
	while (i < size)
	{
		printf("%d\n", tab[i]);
		i++;
	}
}


