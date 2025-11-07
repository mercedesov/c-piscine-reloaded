/* ft_putstr.c */

void	ft_putchar(char c);

void	ft_putstr(char *str)
{
	int		i;
	char	ch;

	i = 0;
	ch = str[i];
	while (ch != '\0')
	{
		ft_putchar(ch);
		ch = str[++i];
	}
}
