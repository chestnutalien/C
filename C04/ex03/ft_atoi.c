/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:12:12 by ancibore          #+#    #+#             */
/*   Updated: 2026/12/08 21:38:33 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isspace(char c)
{
	if (c == 32 || (c >= 9 && c <= 13))
		return (1);
	else
		return (0);
}

int	ft_atoi(char *str)
{
	int	i;
	int	sign;
	int	n;

	sign = 1;
	i = 0;
	n = 0;
	while (str[i] != '\0' && (ft_isspace(str[i]) == 1))
		i++;
	while (str[i] != '\0' && (str[i] == '-' || str[i] == '+'))
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] != '\0' && (str[i] >= '0' && str[i] <= '9'))
	{
		n = (str[i] - 48) + n * 10;
		i++;
	}
	return (sign * n);
}
/*
#include <stdio.h>
int main(void)
{
    printf("%d", (ft_atoi(" \t\n\v\f\r---+-+1234ab567")));
}
*/
