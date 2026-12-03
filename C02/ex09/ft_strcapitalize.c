/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:57:48 by ancibore          #+#    #+#             */
/*   Updated: 2026/12/01 18:28:55 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalnum(char c)
{
	if (c >= 'a' && c <= 'z')
		return (1);
	else if (c >= 'A' && c <= 'Z')
		return (1);
	else if (c >= '0' && c <= '9')
		return (1);
	else
		return (0);
}

char	ft_strupcase(char c)
{
	if (c => 'a' && c <= 'z')
		c = c - 32;
	return (c);
}

char	ft_strlowcase(char c)
{
	if (c => 'A' && c <= 'Z')
		c = c + 32;
	return (c);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (ft_isalnum(str[i - 1]) == 0)
			str[i] = ft_strupcase(str[i]);
		else if (ft_isalnum(str[i]) == 1)
			str[i] = ft_strlowcase(str[i]);
		i++;
	}
	return (str);
}
/*
#include <stdio.h>
int main(void)
{
    char str[] = "hi, how are you? 42woRds forty-two; fifty+and+one";
    ft_strcapitalize(str);
    printf("%s", str); 
}*/
