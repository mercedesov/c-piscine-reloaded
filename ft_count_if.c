/* ft_count_if.c */

int	ft_count_if(char **tab, int (*f)(char*))
{
	int	count;
	int	i;

	if (!tab || !f)
		return (0);
	i = -1;
	count = 0;
	while (tab[++i])
	{
		if (f(tab[i]) == 1)
			++count;
	}
	return (count);
}
