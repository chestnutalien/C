/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cespiech <cespiech@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 16:15:13 by cespiech          #+#    #+#             */
/*   Updated: 2026/11/29 21:41:07 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_correct(char *argv[])
{
	int	j;

	j = 0;
	while (j < 30)
	{
		if (argv[1][j] < '1' && argv[1][j] > '4' && argv[1][j] != ' ')
		{
			write (1, "Error, one of the values is not 1>v<4\n", 38);
			return (0);
		}
		j++;
	}
	write (1, "Board here\n", 12);
	return (1);
}

int	main(int argc, char *argv[])
{
	int	i;

	if (argc != 2)
	{
		write(1, "Error, wrong amount of arguments\n", 33);
		return (1);
	}
	else
	{
		i = 0;
		while (argv[1][i] != '\0')
			i++;
		if (i != 31)
		{
			write(1, "Error, wrong amount of values\n", 33);
			return (1);
		}
		else
		{
			ft_str_is_correct(argv);
		}
	}
	return (0);
}
