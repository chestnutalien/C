/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 19:06:10 by ancibore          #+#    #+#             */
/*   Updated: 2026/11/27 21:20:48 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_uppercase(char *str)
{
	int	i;
	int	temp;

	i = 0;
	temp = 0;
	while (str[i] != '\0')
	{
		if (str[i] < 'A' || str[i] > 'Z')
			return (temp);
		i++;
	}
	return (temp + 1);
}
/*
#include <stdio.h>
int main(void)
{
    char str[] = "";
    char str2[] = "Hello123";
    char str3[] = "HELLO";
    int res = ft_str_is_uppercase(str);
    int res2 = ft_str_is_uppercase(str2);
    int res3 = ft_str_is_uppercase(str3);
    printf("%d", res); 
    printf("%d", res2); 
    printf("%d", res3);
}*/
