/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:24:55 by ancibore          #+#    #+#             */
/*   Updated: 2026/12/07 16:37:32 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	long	n;

	n = nb;
	if (n < 0)
	{
		ft_putchar('-');
		n *= -1;
	}
	if (n > 9)
		ft_putnbr(n / 10);
	ft_putchar((n % 10) + '0');
}
/*
int main(void)
{
	long i;
	
	i = -2147483648;
	write(1, "\n -2147483648: ", 15);
	ft_putnbr(i);
	
	i = 0;
	write(1, "\n 0: ", 5);
	ft_putnbr(i);
	
	i = 2147483647;
	write(1, "\n 2147583647: ", 15);
	ft_putnbr(i);
}
*/
