/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:57:57 by ancibore          #+#    #+#             */
/*   Updated: 2026/12/07 21:34:21 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	k;

	i = 0;
	if (!to_find || to_find[0] == '\0')
		return (str);
	while (str[i] != '\0')
	{
		k = 0;
		if (str[i] != to_find[k])
			i++;
		while (str[i] == to_find[k])
		{
			i++;
			k++;
			if (str[i] != to_find[k] && to_find[k] != '\0')
			{
				i = i - k + 1;
				k = 0;
			}
			if (to_find[k] == '\0')
				return (&str[i - k]);
		}
	}
	return (NULL);
}
/*
#include <string.h>
#include <stdio.h>
int	main(int argc, char **argv)
{
	if (argc == 0)
		return (0);
	printf("Str: %s\nTo_find: %s\n", argv[1], argv[2]);
	printf("My make: %s \n", ft_strstr(argv[1], argv[2]));
	printf("Built-in: %s", strstr(argv[1], argv[2]));
}
*/
