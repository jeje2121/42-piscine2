/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: awora <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/07 22:44:48 by awora             #+#    #+#             */
/*   Updated: 2021/12/11 13:41:42 by awora            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

/*char	*ft_strcpy(char *dest, char *src);

int	main()
{
	char src[] = "beautiful";
	char src1[] = "achil";
	char dest[] = "Wop";
	char dest1[] = "Wo";
	printf("%s\n", ft_strcpy(src1, src));
	printf("%s\n",ft_strcpy(dest1, dest));
}*/
char	*ft_strcpy(char	*dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
