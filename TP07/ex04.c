
char	*ft_substr(char *str, int start, int length) {
	char	*res;
	int		i;
	int		len;

	len = 0;
	while (str[len])
		len++;
	if (start >= len)
		length = 0;
	else if (length > len - start)
		length = len - start;
	res = malloc(length + 1);
	if (!res)
		return (0);
	i = 0;
	while (i < length)
	{
		res[i] = str[start + i];
		i++;
	}
	res[i] = '\0';
	return (res);
}

