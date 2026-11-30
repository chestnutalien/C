/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 19:06:10 by ancibore          #+#    #+#             */
/*   Updated: 2026/11/27 21:20:48 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		str[i] = str[i] + 32;
		i++;
	}
	return (str);
}

#include <stdio.h>
int main(void)
{
    char str[] = "HELLO";
    str = ft_strlowcase(str);
    printf("%s", str); 
}
