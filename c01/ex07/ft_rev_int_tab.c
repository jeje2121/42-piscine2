#include <stdio.h>

void	ft_swap(int	*a, int	*b)
{
	int	tmp1;
	int	tmp2;

	tmp1 = *a;
	tmp2 = *b;
	*a = tmp2;
	*b = tmp1;
}

void ft_rev_int_tab(int *tab, int size)
{ 
	int	i;
	int	j;

	i = 0 ;
	j = size - 1;	
	while (i < j)
	{
		ft_swap(&tab[i], &tab[j]);
		i++;
		j--;
	}

}
