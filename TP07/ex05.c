
int ft_strstr(char *src, char *search)
{
	int	start;
	int	offset;

	if (search[0] == '\0')
		return (1);
	start = 0;
	while (src[start])
	{
		offset = 0;
		while (src[start + offset]
			&& src[start + offset] == search[offset])
			offset++;
		if (search[offset] == '\0')
			return (1);
		start++;
	}
	return (0);
}

