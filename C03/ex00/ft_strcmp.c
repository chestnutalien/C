/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:49:41 by ancibore          #+#    #+#             */
/*   Updated: 2026/12/02 14:17:42 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;
	int	diff;

	i = 0;
	diff = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
		{
			diff = (unsigned char)s1[i] - (unsigned char)s2[i];
			return (diff);
		}
		i++;
	}
	return (diff);
}
/*
#include <string.h>
#include <stdio.h>
int main(void)
{
	char str1[] = "Hello";
	char str2[] = "hello";
	ft_strcmp(str1, str2);
	printf("My make: %d \n", ft_strcmp(str1, str2));
	printf("Built-in: %d", strcmp(str1, str2));
}
*/
