/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: awora <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/05 13:29:27 by awora             #+#    #+#             */
/*   Updated: 2021/12/05 13:47:42 by awora            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_ft(int *********nbr);

int	main(void)
{
	int	nb;
	int	*nb1;
	int	**nb2;
	int	***nb3;
	int	****nb4;
	int	*****nb5;
	int	******nb6;
	int	*******nb7;
	int	********nb8;

	nb = 34;
	nb1 = &nb;
	nb2 = &nb1;
	nb3 = &nb2;
	nb4 = &nb3;
	nb5 = &nb4;
	nb6 = &nb5;
	nb7 = &nb6;
	nb8 = &nb7;
	ft_ultimate_ft(&nb8);
	printf ("%d", nb);
	return (0);
}
