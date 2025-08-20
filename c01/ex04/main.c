/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: awora <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/05 15:32:12 by awora             #+#    #+#             */
/*   Updated: 2021/12/05 15:32:34 by awora            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void ft_ultimate_div_mod(int *a, int *b);

int main(void)
{
  int nb1;
  int nb2;

  nb1 = 22;
  nb2 = 2;

  ft_ultimate_div_mod(&nb1, &nb2);
  printf("resultat :%d et reste :%d ", nb1, nb2);
  return (0);
}
