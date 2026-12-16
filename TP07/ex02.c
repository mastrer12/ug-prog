

void	ft_str_cpy(char *src, char *dest)
{
	int	i;

	i = 0;
	while (src[i] && dest[i])
	{
		dest[i] = src[i];
		i++;
	}
}

