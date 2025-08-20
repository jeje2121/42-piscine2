/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: awora <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/11 15:09:34 by awora             #+#    #+#             */
/*   Updated: 2021/12/11 15:11:15 by awora            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<unistd.h>

int	ft_putstr_printable(char c)
{
	if (c >= 32 && c < 126)
	{
		return (1);
	}
	else
		return (0);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr_non_printable(char	*str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (ft_putstr_printable(str[i]) == 1)
		{
			ft_putchar(str[i]);
		}
		else
		{
			ft_putchar('\\');
			ft_putchar("123456789abcdef"[str[i] / 16]);
			ft_putchar("123456789abcdef"[str[i] % 16]);
		}
		i++;
	}
}

/*int main(void)
{
	ft_putstr_non_printable("jeffrey\ntu vas bien");
	ft_putchar('\n');
	return (0);
}*/
