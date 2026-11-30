/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 19:06:10 by ancibore          #+#    #+#             */
/*   Updated: 2026/11/27 21:20:48 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strupcase(char *str)
{
	int	i;
	int	temp;

	i = 0;
	temp = 0;
	while (str[i] != '\0')
	{
		if (str[i] < 33 || str[i] > 126 || str[i] == ' ')
			return (temp);
		i++;
	}
	return (temp + 1);
}

#include <stdio.h>
int main(void)
{
    char str[] = "~";
    char str2[] = "Hello123";
    char str3[] = "HELLO";
    int res = ft_strupcase(str);
    int res2 = ft_strupcase(str2);
    int res3 = ft_strupcase(str3);
    printf("%d", res); 
    printf("%d", res2); 
    printf("%d", res3);
}
