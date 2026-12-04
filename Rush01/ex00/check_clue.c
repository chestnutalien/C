/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_clue.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:02:31 by ancibore          #+#    #+#             */
/*   Updated: 2026/11/29 15:25:46 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_cell(char *cell, char *clue)
{
	int row;
	int col; 
	int correct; 
	int clue_n;

	//clue_n = (int)clue_n
	clue_n = 0;
	correct = 0;
	//from left 
	while (clue_n <= 22 && row <= 12)
	{
		clue_n = 16;
		row = 0;
		if ((int)clue[clue_n] == see_count_ltr(&cell[0], row))
		{
			clue_n += 2;
			row += 4;
			correct++;
		}
	}

	//from right
	while (clue_n <= 30 && row <= 15)
	{
		clue_n = 24;
		row = 3;
		if ((int)clue[clue_n] == see_count_rtl(&cell[3], row))
		{
			clue_n += 2;
			row += 4;
			correct++;
		}
	}

	//from top 
	while (clue_n <= 6 && col <= 3)
	{
		clue_n = 0;
		col = 0;
		if (((int)clue[clue_n]) == see_count_utd(&cell[0], col))
		{
			clue_n += 2;
			col ++;
			correct++;
		}
	}

	//from bottom 
	while (clue_n <= 14 && col <= 15)
	{
		clue_n = 8;
		col = 15;
		if ((int)clue[clue_n] == see_count_dtu(&cell[15], col))
		{
			clue_n += 2;
			col ++;
			correct++;
		}
	}

	return (correct);
}