/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 15:33:00 by ancibore          #+#    #+#             */
/*   Updated: 2026/12/05 22:37:37 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	k;

	i = 0;
	k = 0;
	while (dest[i] != '\0')
		i++;
	while (src[k] != '\0')
	{
		dest[i] = src[k];
		k++;
		i++;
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
	char	src[] = " World";
	
	ft_strcat(dest, src);
	printf("My make: %s \n", dest);
	
	char	dest2[19] = "Hello";
	char	src2[] = " World";
	
	strcat(dest2, src2);
	printf("Built-in: %s", dest2);

	return 0;
}
*/
