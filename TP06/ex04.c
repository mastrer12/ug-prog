int	ft_array_cmp(int tab1[], int size1, int tab2[], int size2)
{
	int	i;

	if (size1 != size2)
		return (0);
	i = 0;
	while (i < size1)
	{
		if (tab1[i] != tab2[i])
			return (0);
		i++;
	}
	return (1);
}


  {

  int	a[] = {1, 2, 3};
	int	b[] = {1, 2, 3};
	int	c[] = {1, 2, 4};

	printf("%d\n", ft_array_cmp(a, 3, b, 3));
	printf("%d\n", ft_array_cmp(a, 3, c, 3));
	printf("%d\n", ft_array_cmp(a, 3, b, 2));
     
   }