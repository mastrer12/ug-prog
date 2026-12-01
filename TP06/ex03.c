int ft_get_index(int tab[], int size, int search)
{
    int i;

    i = 0;
    while (i < size)
    {
        if (tab[i] == search)
            return (i);
        i++;
    }
    return (-1);
}
int main(void)
{
    int t[] = {10, 20, 30};

    printf("%d\n", ft_get_index(t, 3, 20));  /* 1 */
    printf("%d\n", ft_get_index(t, 3, 99));  /* -1 */
    return (0);
}