
char    *ft_substr(char *str, int start, int length)
{
    int i;

    i = 0;
    while (str[i])
        i++;
    if (start >= i)
    {
        str[0] = '\0';
        return (str);
    }
    i = 0;
    while (i < length && str[start + i])
        i++;
    str[start + i] = '\0';
    return (&str[start]);
}
