/* ft_foreach.c */

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	if (!tab)
		return ;
	i = -1;
	while (++i < length)
		f(tab[i]);
}
