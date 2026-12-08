/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:53:44 by ancibore          #+#    #+#             */
/*   Updated: 2026/12/07 17:23:35 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	k;

	i = 0;
	k = 0;
	while (dest[i] != '\0')
		i++;
	while (k < nb && src[k] != '\0')
	{
		dest[i] = src[k];
		i++;
		k++;
	}
	dest[i] = '\0';
	return (dest);
}
/*
#include <string.h>
#include <stdio.h>
int	main(void)
{
	char	dest[19] = "Hello";
	char	src[] = ", World";
	
	ft_strncat(dest, src, 9);
	printf("My make: %s! \n", dest);
	
	char	dest2[19] = "Hello";
	char	src2[] = ", World";
	
	strncat(dest2, src2, 9);
	printf("Built-in: %s!", dest2);

	return 0;
}
*/
