/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 19:06:10 by ancibore          #+#    #+#             */
/*   Updated: 2026/11/27 21:20:48 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	int	i;
	int	temp;

	i = 0;
	temp = 0;
	while (str[i] != '\0')
	{
		if ((str[i] < 'A' || str[i] > 'Z') && (str[i] < 'a' || str[i] > 'z'))
			return (temp);
		i++;
	}
	return (temp + 1);
}
/*
#include <stdio.h>
int main(void)
{
    char str[] = "HelloWorld";
    char str2[] = "Hello123";
    int result = ft_str_is_alpha(str);
    int result2 = ft_str_is_alpha(str2);
    printf("%d", result); 
    printf("%d", result2); 
}*/
