#include <stdio.h>

void	ft_array_sort_asc(int tab[], int size) {
	int	i;
	int	j;
	int	temp;

	if (!tab || size <= 1)
		return ;
	i = 0;
	while (i < size - 1) {
		j = 0;
		while (j < size - 1 - i) {
			if (tab[j] > tab[j + 1])
			{
				temp = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = temp;
			}
			j++;
		}
		i++;
	}
}
int main(void)
{
    int t[] = {3, 1, 2};
    int k;
    k = 0;
    ft_array_sort_asc(t, 2);
   
    while (k < 4)
    {
        printf("%d ", t[k]);
        k++;
    }
    printf("\n");
    return (0);
}


