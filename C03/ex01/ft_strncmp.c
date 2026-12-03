/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:14:45 by ancibore          #+#    #+#             */
/*   Updated: 2026/12/02 17:24:04 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	int	i;
	while (i < n && (s1[i] || s2[i])
	{
		if 
	}
}

#include <string.h>
#include <stdio.h>
int main(void)
{
	int n = 4;
        char str1[] = "Hello";
        char str2[] = "hello";
        ft_strcmp(str1, str2, n);
        printf("My make: %d \n", ft_strncmp(str1, str2, n));
        printf("Built-in: %d", strcnmp(str1, str2, n));
}

