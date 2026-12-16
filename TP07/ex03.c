
void	ft_str_n_cpy(char *src, char *dest, int n)
{
	int	index;

	index = 0;
	while (index < n && src[index])
	{
		dest[index] = src[index];
		index++;
	}
}


