/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: awora <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/07 10:54:18 by awora             #+#    #+#             */
/*   Updated: 2021/12/07 10:55:00 by awora            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_puchar(char c);
void	ft_putstr(char *str);

int	main(void)
{
	char	txt[] = "hello jeffrey!!";

	ft_putstr(txt);
	return (0);
}
