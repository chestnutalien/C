/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:14:45 by ancibore          #+#    #+#             */
/*   Updated: 2026/12/05 15:24:12 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;
	int				diff;

	i = 0;
	diff = 0;
	while (i < n && (s1[i] || s2[i]))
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
	int n = 10;
        char str1[] = "apple";
        char str2[] = "apple";
        ft_strncmp(str1, str2, n);
	int cmp = strncmp(str1, str2, n);
        printf("My make: %d \n", ft_strncmp(str1, str2, n));
        printf("Built-in: %d", cmp);
}
*/
