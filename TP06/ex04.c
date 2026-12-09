#include <stdio.h>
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
int main(void)
{
	
	int tab3[] = {1,2}; int tab3[] = {1,2};
	int tab3[] = {1,2};
	int tab3[] = {1,3};
	int tab3[] = {1,2};
	int tab3[] = {1};

	printf("%d\n", ft_array_cmp(tab1, 2, tab2, 3)); /* should print 1 */
	printf("%d\n", ft_array_cmp(tab1, 2, tab3, 2)); /* should print 0 */
	
	return (0);
}


 