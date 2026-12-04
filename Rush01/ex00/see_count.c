/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwolk <kwolk@student.42warsaw.pl>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 17:58:30 by kwolk             #+#    #+#             */
/*   Updated: 2026/11/29 15:24:10 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	see_count_ltr(char* cell, int row)
{
	int	i;
	int	see;
	int	max;

	max = 0;
	see = 1;
	i = row;
	while (i + 1 < row + 4)
	{
		if (((int)cell[i + 1] - 48) > ((int)cell[i] - 48))
			if (cell[i + 1] > max)
			{
				max = cell[i + 1];
				see++;
			}
		i++;
	}
	return (see);
}

int	see_count_rtl(char* cell, int row)
{
	int	i;
	int	see;
	int	max;

	max = 0;
	see = 1;
	i = row;
	while (i - 1 > row - 4)
	{
		if (((int)cell[i - 1] - 48) > ((int)cell[i] - 48))
			if (cell[i - 1] > max)
			{
				max = cell[i - 1];
				see++;
			}
		i--;
	}
	return (see);
}

int	see_count_utd(char* cell, int col)
{
	int	i;
	int	see;
	int	max;

	max = 0;
	see = 1;
	i = col;

	while (i + 4 < col + 12)
	{
		if (((int)cell[i + 4] - 48) > ((int)cell[i] - 48))
			if (cell[i + 4] > max)
			{
				max = cell[i + 4];
				see++;
			}
		i += 4;
	}
	return (see);
}

int	see_count_dtu(char* cell, int col)
{
	int	i;
	int	see;
	int	max;

	max = 0;
	see = 1;
	i = col;
	while (i - 4 > col - 12)
	{
		if (((int)cell[i - 4] - 48) > ((int)cell[i] - 48))
			if (cell[i - 4] > max)
			{
				max = cell[i - 4];
				see++;
			}
		i -= 4;
	}
	return (see);
}