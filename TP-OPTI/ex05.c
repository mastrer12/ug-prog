void ft_quicksort(int tab[], int left, int right)
{
    int i = left, j = right, p = tab[left + (right - left) / 2], t;
    while (i <= j)
    {
        while (tab[i] < p)
            i++;
        while (tab[j] > p)
            j--;
        if (i <= j)
        {
            t = tab[i]; tab[i] = tab[j]; tab[j] = t;
            i++; j--;
        }
    }
    if (left < j)
        ft_quicksort(tab, left, j);
    if (i < right)
        ft_quicksort(tab, i, right);
}
void ft_super_array_sort(int tab[], int size)
{
    if (size > 1) ft_quicksort(tab, 0, size - 1);
}

