/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwolk <kwolk@student.42warsaw.pl>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 17:58:30 by kwolk             #+#    #+#             */
/*   Updated: 2026/11/28 17:58:30 by kwolk            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	check_cell(char *cell, char *clue);

int	see_count_ltr(char* cell, int row);

int	see_count_rtl(char* cell, int row);

int	see_count_utd(char* cell, int col);

int	see_count_dtu(char* cell, int col);

void	print_board(char* cell)
{
	int	i;

	i = 0;
	while (cell[i] != '\0')
	{
		write(1, &cell[i], 1);
		write(1, " ", 1);
		i++;
		if (i % 4 == 0)
		{
			write (1, "\n", 1);
		}
	}
}

int	is_repeat(char* cell, int row)
{
	int	i;
	
	i = 4;	
	while(row - i >= 0)
		{
			if (cell[row] == cell[row - i])
				return (1);
			i += 4;
		}
	return (0);
}

void	skip(char *cell, int row, int count)
{
	int	temp;
	
	temp = 0;
	if (count == 6)
		{
			temp = cell[row];
			cell[row] = cell[row + 3];
			cell[row + 3] = temp;
			count = 0;
		}
		else if (count % 2 == 0)
		{
			temp = cell[row + 2];
			cell[row + 2] = cell[row + 3];
			cell[row + 3] = temp;
		}
		else
		{
			temp = cell[row + 1];
			cell[row + 1] = cell[row + 2];
			cell[row + 2] = temp;
		}
}
void	swap_row(char clue1, char clue2, char* cell, int row)
{
	int	j;
	int	count;
	int	repeat_true;
	char	temp;
	
	j = 0;
	temp = 0;
	count = 0;
	clue1 = (int)clue1 - 48;
	clue2 = (int)clue2 - 48;

	while((see_count_ltr(&cell[0], row) != clue1) && (see_count_rtl(&cell[0], row + 3) != clue2))
	{
		temp = 0;
		repeat_true = 0;

		while(j <= 3)
		{
			if (is_repeat(&cell[0], row + j) == 1)
			{
				repeat_true++;
				j = 4;
			}
			j++;
		}
		
		if (repeat_true > 0)
		{
			skip(&cell[0], row, count);
			count += 1;
		}
		
		if (count == 6)
		{
			temp = cell[row];
			cell[row] = cell[row + 3];
			cell[row + 3] = temp;
			count = 0;
		}
		else if (count % 2 == 0)
		{
			temp = cell[row + 2];
			cell[row + 2] = cell[row + 3];
			cell[row + 3] = temp;
		}
		else
		{
			temp = cell[row + 1];
			cell[row + 1] = cell[row + 2];
			cell[row + 2] = temp;
		}
		count++;
		print_board(&cell[0]);
		printf("\n");
	}
}

int	main(int argc, char* argv[])
{
	char	cell[30] = "1234234134124123";
	
	argc = 2;
	//argv[1][2x] from 0 to 30 - clues
	print_board(&cell[0]);

	swap_row(argv[1][16], argv[1][24], &cell[0], 0);
	swap_row(argv[1][18], argv[1][26], &cell[0], 4);
	swap_row(argv[1][20], argv[1][28], &cell[0], 8);
	swap_row(argv[1][22], argv[1][30], &cell[0], 12);

	printf("\n");
	print_board(&cell[0]);
	return (0);
}
