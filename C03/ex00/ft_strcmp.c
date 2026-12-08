/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 21:22:56 by ancibore          #+#    #+#             */
/*   Updated: 2026/12/05 22:39:43 by ancibore         ###   ########.fr       */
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
	char str1[] = "";
	char str2[] = "\0";
	ft_strcmp(str1, str2);
	printf("My make: %d \n", ft_strcmp(str1, str2));
	printf("Built-in: %d", strcmp(str1, str2));
}
*/
