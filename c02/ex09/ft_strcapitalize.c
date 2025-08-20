/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: awora <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/09 16:51:38 by awora             #+#    #+#             */
/*   Updated: 2021/12/11 15:20:06 by awora            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	if (str[0] >= 'a' && str[0] <= 'z')
	{
		str[0] -= 32;
	}
	while (str[i] != '\0')
	{
		if (str[i + 1] <= 'z' && str[i + 1] >= 'a')
		{
			if (str[i] > 'z' || (str[i] < 'a' && str[i] > 'Z') || (str[i] < 'A' && str[i] > '9') || str[i] < '0')
				str[i + 1] -= 32;
			else
				if (str[i + 1] >= 'A' && str[i + 1] <= 'Z')
					str[i + 1] += 32;
		}
		i++;
	}
	return (str);
}
/*int	main()
{
	char str1[] = "diujndfvon,odficj,dc dsfovij?kl43lo+dd-sdk%cdj*dc$sdc";
	printf("%s", ft_strcapitalize(str1));
  return 0;
}*/
