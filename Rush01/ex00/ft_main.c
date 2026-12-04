/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_main.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cespiech <cespiech@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 16:15:13 by cespiech          #+#    #+#             */
/*   Updated: 2026/11/29 20:04:50 by cespiech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char *argv[])
{
	int	i;
	int	j;

	if (argc != 2)
	{
		write(1, "Error\n", 6);
		return (1);
	}
	else
	{
		i = 0;
		while (argv[1][i] != '\0') //number of characters in argv[1]
			i++;
		if (i != 31)
		{
			write(1, "Error\n", 6);
			return (1);
		}
		else
		{
			j = 0;
			while (j <= 30) //go through all characters
			{
				if (argv[1][j] != '1' && argv[1][j] != '2' && argv[1][j] != '3' && argv[1][j] != '4' && argv[1][j] != ' ')
				{
					write(1, "Error\n", 6);
					return (1);
				}
				else
					j++;
			}
			write(1, "yay", 3);
		}
	}
	return (0);
}
